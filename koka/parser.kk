import std/text/parse
import machine
import syntax
import std/core/undiv

fun attempt( p :() -> <parse|e> a) : <parse|e> maybe<a>
  match parse(current-input(), fn() mask behind<parse>{p ()})
    ParseOk(x, rest) -> satisfy(fn(_) Just((x, rest)))
    ParseError(_, _) -> Nothing

fun first-of(ps : list<() -> <parse|e> a>) : <parse|e> a
  match ps
    Nil -> fail("nothing matched")
    Cons(p, rest) ->
      match attempt(p)
        Just(x) -> x
        Nothing -> first-of(rest)

fun repeat-acc(p : () -> <parse|e> a, acc : list<a>) : <parse|e> list<a>
  match attempt(p)
    Just(x) -> repeat-acc(pretend-decreasing(p), Cons(x, acc))
    Nothing -> acc.reverse

fun zero-or-more(p : () -> <parse|e> a) : <parse|e> list<a>
  repeat-acc(p, [])


fun comment() : <parse> ()
  char('/')
  char('/')
  zero-or-more { none-of("\n") }
  ()

fun skip() : <parse> ()
  zero-or-more { first-of([ { white(); () }, comment ]) }
  ()

fun token() : <parse> string
  val tok = first-of([
    { one-of("{}[],").string },
    { none-of-many1(" \n\t{}[],") }
  ])
  skip()
  tok

fun keyword(word : string) : <parse> ()
  val tok = token()
  if tok == word then () else fail("expected " ++ word)

fun symbol() : <parse> char
  val tok = token()
  match tok.list
    Cons(c, Nil) -> c
    _ -> fail("bad symbol: " ++ tok)

fun sym-list() : <parse> list<char>
  keyword("[")
  val cs = sep-by(symbol) { keyword(",") }
  keyword("]")
  cs

fun direction() : <parse> dir
  val tok = token()
  match tok
    "<" -> L
    ">" -> R
    "|" -> S
    _ -> fail("directions must be <, >, or |")

fun sym (scope: list<string>) : <parse, exn> sym
  val tok = token()
  match tok.list
    Cons('$', _) ->
      if scope.any(fn(v) v == tok) then Var(tok)
      else throw ("unbound variable: " ++ tok)
    Cons(c, Nil) -> Lit(c)
    _ -> fail("bad symbol: " ++ tok)

fun full-action(scope: list<string>) : <parse, exn> (sym, dir)
  val write = sym(scope)
  val d = direction()
  (write, d)

fun rule (scope : list<string>) : <parse, exn> rule-text
  val state = token()
  if state == "}" then fail("end of block")
  val read = sym(scope)
  keyword(":")
  val (write, d) = first-of([
    { full-action(scope) },
    { (read, direction()) }
  ])
  val next = token()
  Rule-text(state, read, write, d, next)


fun branches() : <parse> (string,string)
  keyword("{")
  keyword("ACCEPT")
  keyword("->")
  val acc = token()
  keyword(",")
  keyword("REJECT")
  keyword("->")
  val rej = token()
  keyword("}")
  (acc,rej)

fun query-stmt() : <parse> stmt
  val state = token()
  keyword("QUERY")
  val command = token()
  val (acc, rej) = branches()
  Query-stmt(Query(state, command, acc, rej))

fun import-stmt() : <parse> stmt
  keyword("IMPORT")
  val name = token()
  keyword("AS")
  val aka = token()
  val (acc, rej) = branches()
  Import(name, aka, acc, rej)

fun variable() : <parse,exn> string
  val tok = token()
  match tok.list
    Cons('$', Cons(_, _)) -> tok
    _ -> throw("expected a variable like $x or an alphabet, but found: " ++ tok)

effect alphabets
  fun find-alphabet(name : string) : maybe<list<char>>

val all-chars = list(0, 255).map(fn(i) i.char)

fun char-class() : <parse,alphabets> list<char>
  val tok = token()
  match tok
    "ANY" -> all-chars
    "ALPHA" -> all-chars.filter(is-alpha)
    "ALNUM" -> all-chars.filter(is-alpha-num)
    _ ->
      match find-alphabet(tok)
        Just(chars) -> chars
        Nothing -> fail("unknown alphabet: " ++ tok)


fun class-loop() : <parse,exn,alphabets> (string, list<char>)
  val chars = char-class()
  val v = variable()
  (v, chars)

fun list-loop() : <parse,exn> (string, list<char>)
  val v = variable()
  keyword("IN")
  val chars = sym-list()
  (v,chars)

fun read-loop() : <parse,exn,alphabets> stmt
  val state = token()
  val chars = first-of([sym-list, char-class])
  keyword(":")
  val d = direction()
  val next = token()
  val r = Var("$ read")
  For("$ read", chars, [Rule-stmt(Rule-text(state, r, r, d, next))])

fun for-stmt(scope : list<string>) : <parse,pure,alphabets> stmt
  keyword("FOR")
  val (v, chars) = first-of([class-loop, list-loop])
  val body = block(Cons(v, scope))
  For(v, chars, body)

fun stmt(scope : list<string>) : <parse,pure,alphabets> stmt
  first-of([
    { for-stmt(scope) },
    import-stmt,
    query-stmt,
    read-loop,
    { Rule-stmt(rule(scope)) }
  ])

fun block(scope : list<string>) : <parse,pure,alphabets> list<stmt>
  keyword("{")
  val body = zero-or-more { stmt(scope) }
  val line = current-input().string.split("\n").head("")
  first-of([
    { keyword("}") },
    { throw(if line == "" then "missing }" else "can't understand: " ++ line) }
  ])
  body


fun alphabet() : <parse> (string, list<char>)
  keyword("ALPHABET")
  val name = token()
  keyword("=")
  val chars = sym-list()
  (name, chars)

fun tm() : <parse,pure,alphabets> tm-def
  keyword("TM")
  val name = token()
  val body = block([])
  Tm-def(name, body)

fun program() : <parse,pure> list<tm-def>
  skip()
  val found = zero-or-more(alphabet)
  with handler { fun find-alphabet(name) found.lookup(fn(n) n == name) }
  zero-or-more(tm)

pub fun parse-defs(text : string) : <pure> list<tm-def>
  match parse-eof(text.slice, program).either
    Right(defs) -> defs
    Left(msg) -> throw("parse error: " ++ msg)
