import machine

pub type sym
  Lit(c : char)
  Var(name : string)

pub struct rule-text
  state : string
  read : sym
  write : sym
  dir : dir
  next : string

pub type stmt
  Rule-stmt(r : rule-text)
  For(var-name : string, chars : list<char>, body : list<stmt>)
  Import(machine : string, alias-name : string, acc : string, rej : string)
  Query-stmt(q : query)

pub struct tm-def
  nondet : bool
  name : string
  body : list<stmt>

pub fun resolve(env : list<(string, char)>, s : sym) : exn char
  match s
    Lit(c) -> c
    Var(v) ->
      match env.lookup(fn(name) name == v)
        Just(c) -> c
        Nothing -> throw("unbound variable: " ++ v)

pub fun subst(env : list<(string, char)>, name : string) : exn string
  fun fill(piece : string) : exn string
    match env.lookup(fn(n) n == piece)
      Just(c) -> c.string
      Nothing ->
        match piece.starts-with("$")
          Just(_) -> throw("unbound variable: " ++ piece)
          Nothing -> piece
  name.split("_").map(fill).join("_")

pub fun expand-rule(env : list<(string, char)>, r : rule-text) : exn rule
  Rule(
    subst(env, r.state),
    resolve(env, r.read),
    resolve(env, r.write),
    r.dir,
    subst(env, r.next))

pub fun rename-rules(alias-name : string, accept-to : string, reject-to : string, steps : list<step>) : list<step>
  match steps
    Nil -> []
    Cons(first, _) ->
      val start = first.state-of

      fun rename(s : string) : string
        if s == start then alias-name else alias-name ++ "." ++ s

      fun rename-next(q : string) : string
        if q.is-accept then accept-to
        elif q.is-reject then reject-to
        else rename(q)

      steps.map fn(s)
        match s
          Move(r) -> Move(r(state = rename(r.state),
                            next = rename-next(r.next)))
          Ask(k) -> Ask(k(state = rename(k.state),
                          acc = rename-next(k.acc),
                          rej = rename-next(k.rej)))

fun gather(xs : list<a>, f : a -> e list<b>) : e list<b>
  val backwards = xs.foldl([]) fn(acc, x)
    f(x).foldl(acc) fn(so-far, y) Cons(y, so-far)
  backwards.reverse

pub fun expand(defs : list<(string, list<step>)>, env : list<(string, char)>, stmts : list<stmt>) : <div,exn> list<step>
  stmts.gather fn(s)
    match s
      Rule-stmt(r) -> [Move(expand-rule(env,r))]
      For(v, chars, body) ->
        chars.gather fn(c)
          expand(defs, Cons((v, c), env), body)
      Import(m, a, acc, rej) ->
        match defs.lookup( fn(n) n == m)
          Just(rules) -> rename-rules(subst(env, a),
                                      subst(env, acc),
                                      subst(env, rej), rules)
          Nothing -> throw("unknown machine: " ++ m)
      Query-stmt(q) ->
        [Ask(q(state = subst(env, q.state),
               acc = subst(env, q.acc),
               rej = subst(env, q.rej)))]
