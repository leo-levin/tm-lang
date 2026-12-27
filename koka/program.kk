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

pub fun parse-program(text : string) : <pure> list<step>
  match expand-defs([], parse-defs(text))
    Nil -> throw("no machines defined")
    Cons((_, steps), _) -> steps

pub fun run-program(text : string, input : string, fuel : int = 1000) : <oracle,pure> (outcome, string)
  val steps = parse-program(text)
  match steps
    Nil -> throw("the machine is empty")
    Cons(first, _) ->
      val (result, t) = run(steps, first.state-of, string-to-tape(input), fuel)
      (result, tape-to-string(t))
