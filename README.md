# tm-lang

A small language for writing Turing machines, with some nice sugar and subroutines that compile away to plain rules. Written in OCaml.

## Example

Binary increment (`incr.tm`):

```
TM Incr {
  FOR $b IN [1, 0] { scan $b : $b > scan }
  scan _ : _ < carry
  carry 0 : 1 | +done
  carry 1 : 0 < carry
  carry _ : 1 | +done
}
```

```
$ dune exec bin/main.exe -- incr.tm 101
accept 110_
```

The tape is printed with any blanks the head visited, so `_` can appear at the end.

## Notation

A rule is `state read : write dir next`.

- Direction symbols are `<` for left, `|` for stay, and `>` for right.
- `_` is the blank symbol.
- A state starting with `+` halts and accepts, and one starting with `-` halts and rejects.
- The first rule of a machine is its start state.
- When several rules match, the first one listed wins.
- If no rule matches, the machine immediately halts and rejects.
- Machines are written `TM Name { ... }`.

## `FOR`

```
FOR $b IN [0, 1] { scan $b : $b > scan }
```

expands in place, in order, into one copy of the body per symbol.

```
scan 0 : 0 > scan
scan 1 : 1 > scan
```

Variables/placeholders must always begin with `$`.

## `IMPORT`

```
TM Twice {
  start 0 : 0 | a
  start 1 : 1 | a
  IMPORT Incr AS a { ACCEPT -> b, REJECT -> -no }
  IMPORT Incr AS b { ACCEPT -> +yes, REJECT -> -no }
}
```

`IMPORT M AS e { ... }` splices a copy of machine `M` at that point.

Its states are renamed `e.<state>`, and `e` alone means its start state. The imported machine's accept and reject states are redirected to the states named in the braces. A machine can only import machines defined above it, so there is no recursion.

When there are multiple machines in one file, it is the last machine that runs.

## Layout

```
lib/machine.ml   tape and interpreter (the core, knows nothing about FOR or IMPORT)
lib/syntax.ml    AST, FOR expansion, IMPORT renaming
lib/parse.ml     tokenizer and parser
lib/program.ml   checks, machine table, parse_program, run_program
bin/main.ml      command-line runner
test/test.ml     tests
```

## Build, test, run

```
dune build
dune test
dune exec bin/main.exe -- incr.tm 101
```

## To-do

`FOR ANY`, `QUERY` (oracles), and multi-tape machines.
