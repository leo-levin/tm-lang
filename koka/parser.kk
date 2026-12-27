import std/text/parse
import machine
import syntax


fun comment() : <parse> ()
  char('/')
  char('/')
  many { none-of("\n") }
  ()

fun skip() : <parse> ()
  many { choose([ { white(); () }, comment ]) }
  ()

fun token() : <parse> string
  val tok = choose([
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
  val (write, d) = choose([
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
    _ -> throw("variable names start with $: " ++ tok)

val all-chars = list(0, 255).map(fn(i) i.char)

fun char-class() : <parse> list<char>
  val tok = token()
  match tok
    "ANY" -> all-chars
    "ALPHA" -> all-chars.filter(is-alpha)
    "ALNUM" -> all-chars.filter(is-alpha-num)
    _ -> fail("expected ANY, ALPHA, or ALNUM")

fun class-loop() : <parse,exn> (string, list<char>)
  val chars = char-class()
  val v = variable()
  (v, chars)

fun list-loop() : <parse,exn> (string, list<char>)
  val v = variable()
  keyword("IN")
  val chars = sym-list()
  (v,chars)

fun read-loop() : <parse,exn> stmt
  val state = token()
  val chars = choose([sym-list, char-class])
  keyword(":")
  val d = direction()
  val next = token()
  val r = Var("$ read")
  For("$ read", chars, [Rule-stmt(Rule-text(state, r, r, d, next))])

fun for-stmt(scope : list<string>) : <parse,exn,div> stmt
  keyword("FOR")
  val (v, chars) = choose([class-loop, list-loop])
  val body = block(Cons(v, scope))
  For(v, chars, body)

fun stmt(scope : list<string>) : <parse,pure> stmt
  choose([
    { for-stmt(scope) },
    import-stmt,
    query-stmt,
    read-loop,
    { Rule-stmt(rule(scope)) }
  ])

fun block(scope : list<string>) : <parse,pure> list<stmt>
  keyword("{")
  val body = many { stmt(scope) }
  keyword("}")
  body

fun tm() : <parse,pure> tm-def
  keyword("TM")
  val name = token()
  val body = block([])
  Tm-def(name, body)

fun program() : <parse, pure> list<tm-def>
  skip()
  many(tm)

pub fun parse-defs(text : string) : <pure> list<tm-def>
  match parse-eof(text.slice, program).either
    Right(defs) -> defs
    Left(msg) -> throw("parse error: " ++ msg)
