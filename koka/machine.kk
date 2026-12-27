pub type dir
  L
  S
  R

pub struct rule
  state: string
  read: char
  write: char
  dir: dir
  next: string

pub struct tape
  left: list<char>
  cur: char
  right: list<char>


pub struct query
  state: string
  command: string
  acc: string
  rej: string

pub type step
  Move(r:rule)
  Ask(k:query)

pub type outcome
  Acc
  Rej
  Timeout

pub struct config
  state: string
  tape: tape

pub type status
  Running(cfg : config, fired : step)
  Halted(result : outcome, cfg : config)

pub val blank = '_'


pub fun move(d: dir, t:tape) : tape
  match d
    S -> t
    R ->
      match t.right
        Nil -> Tape(Cons(t.cur, t.left), blank, [])
        Cons(x, rest) -> Tape(Cons(t.cur, t.left), x, rest)
    L ->
      match t.left
        Nil -> Tape([], blank, Cons(t.cur, t.right))
        Cons(x, rest) -> Tape(rest, x, Cons(t.cur, t.right))

pub fun is-accept(state: string) : bool
  match state.starts-with("+")
    Just(_) -> True
    Nothing -> False

pub fun is-reject(state:string)
  match state.starts-with("-")
    Just(_) -> True
    Nothing -> False

pub fun halts (state: string) : maybe<outcome>
  if is-accept(state) then Just(Acc)
  elif is-reject(state) then Just(Rej)
  else Nothing

pub fun string-to-tape (s: string){
  match s.list {
    Nil -> Tape([], blank, [])
    Cons(c, cs) -> Tape([], c, cs)
  }
}

pub fun tape-to-string (t: tape){
  (t.left.reverse ++ Cons(t.cur, t.right)).string
}

pub fun applies(q : string, t : tape, s : step) : bool {
  match s {
    Move(r) -> r.state == q && r.read == t.cur
    Ask(k) -> k.state == q
  }
}

pub effect oracle {
  fun ask-oracle(cmd : string, input: string) : bool
}

fun fire(s : step, cfg : config) : oracle config {
  val t = cfg.tape
  match s {
    Move(r) -> Config(r.next, move(r.dir, t(cur = r.write)))
    Ask(k) -> {
      val input = Cons(t.cur, t.right).string
      Config(if ask-oracle(k.command, input) then k.acc else k.rej, t)
    }
  }
}

pub fun settle(cfg : config, fired : step) : status {
  match halts(cfg.state) {
    Just(o) -> Halted(o, cfg)
    Nothing -> Running(cfg, fired)
  }
}

pub fun step(steps : list<step>, cfg : config) : <oracle,choice> status
  match halts(cfg.state)
    Just(o) -> Halted(o, cfg)
    Nothing ->
      match steps.filter(fn(s) applies(cfg.state, cfg.tape, s))
        Nil -> Halted(Rej, cfg)
        matching ->
          val s = pick-rule(matching)
          settle(fire(s, cfg), s)

pub fun run(steps : list<step>,
            start : string,
            t : tape,
            fuel : int = 1000) : <oracle,choice,div> (outcome, tape) {

  fun go(n : int, cfg : config) : <oracle,choice,div> (outcome, tape) {
    if n == 0 then (Timeout, cfg.tape)
    else match step(steps, cfg) {
      Halted(o, c) -> (o, c.tape)
      Running(c, _) -> go(n - 1, c)
    }
  }
  go(fuel, Config(start, t))
}

pub fun state-of(s : step) : string {
  match s {
    Move(r) -> r.state
    Ask(k) -> k.state
  }
}

pub fun nexts-of(s : step) : list<string> {
  match s {
    Move(r) -> [r.next]
    Ask(k) -> [k.acc, k.rej]
  }
}

pub fun outcome/show(o : outcome) : string
  match o
    Acc -> "accept"
    Rej -> "reject"
    Timeout -> "timed out"

pub effect choice
  ctl pick-rule(matching : list<step>) : step

pub fun first-rule(action : () -> <choice,exn|e> a) : <exn|e> a
  with handler
    ctl pick-rule(matching)
      match matching
        Cons(s, _) -> resume(s)
        Nil -> throw("no rule to pick")
  action()


pub fun try-all(action : () -> <choice,pure|e> (outcome, a)) : <pure|e> (outcome, a)
  with handler
    ctl pick-rule(matching)
      fun go(rules)
        match rules
          Nil -> throw("no rule to pick")
          Cons(s, Nil) -> resume(s)
          Cons(s, rest) ->
            match resume(s)
              (Acc, t) -> (Acc, t)
              _ -> go(rest)
      go(matching)
  action()
