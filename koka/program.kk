import machine
import syntax
import parser
import tree

fun check-defined(name : string, steps : list<step>) : <exn> ()
  val defined = steps.map(state-of).foldl(Leaf, insert)
  steps.flatmap(nexts-of).foreach fn(n)
    val ok = n.is-accept || n.is-reject || defined.member(n)
    if !ok then
      throw("in machine " ++ name ++ ": " ++ n ++ " is not defined")

fun expand-defs(table : list<(string, list<step>)>, defs : list<tm-def>) : <pure> list<(string, list<step>)>
  match defs
    Nil -> table
    Cons(d, rest) ->
      if table.any(fn(entry) entry.fst == d.name)
        then throw ("machine " ++ d.name ++ " already defined")
      val steps = expand(table, [], d.body)
      check-defined(d.name, steps)
      expand-defs(Cons((d.name, steps), table), rest)

pub fun parse-program(text : string) : <pure> (bool, list<step>)
  val defs = parse-defs(text)
  match (expand-defs([], defs), defs.last)
    (Cons((_, steps), _), Just(d)) -> (d.nondet, steps)
    _ -> throw("no machines defined")

pub fun run-program(text : string, input : string, fuel : int = 1000) : <oracle,pure> (outcome, string)
  val (nondet, steps) = parse-program(text)
  match steps
    Nil -> throw("the machine is empty")
    Cons(first, _) ->
      fun go() run(steps, first.state-of, string-to-tape(input), fuel)
      val (result, t) = if nondet then try-all(go) else first-rule(go)
      (result, tape-to-string(t))
