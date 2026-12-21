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

### `FOR ANY`

```
TM Find {
  scan ! : ! | +found
  FOR ANY $b { scan $b : $b > scan }
}
```

`FOR ANY $b { ... }` is a `FOR` over every character, including the blank `_`. This machine moves right until it finds a `!`. Since the first matching rule wins, put specific rules for a state above its `FOR ANY`, or they will never be used. If the `!` rule were below the `FOR ANY` loop, the machine would go straight past the `!` and run until it timed out.

### Variables as names

For convenience, variables can be used as part of a state name. We oftentimes write states like `carry_0` and `carry_1` to distinguish which symbol we last saw. Instead, we can write

```
FOR $b IN [0, 1] {
  pick $b : X > carry_$b
  FOR $c IN [0, 1] { carry_$b $c : $c > carry_$b }
  carry_$b _ : $b | +done
}
```

which picks up the first symbol, replaces it with `X`, and puts it down at the first blank. On input `01`, this gives `X10`.

A variable must be a whole piece of the name, between underscores: `carry_$b` works, but `carry$b` does not.

The above code would desugar to

```
pick 0 : X > carry_0
carry_0 0 : 0 > carry_0
carry_0 1 : 1 > carry_0
carry_0 _ : 0 | +done

pick 1 : X > carry_1
carry_1 0 : 0 > carry_1
carry_1 1 : 1 > carry_1
carry_1 _ : 1 | +done
```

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

## `QUERY`

```
TM Even {
  ask QUERY ./even_ones.py { ACCEPT -> +yes, REJECT -> -no }
}
```

The line `state QUERY command { ACCEPT -> q_a, REJECT -> q_r }` makes a query to an "oracle", which is any program you can run, in any language.

In `state`, the machine runs `command` with the tape as its only argument, from the head rightwards. It then goes to `q_a` or `q_r` depending on the exit code:

- `0` means yes.
- `10` means no
- Anything else is an error, and stops the run.

I've mainly used/tested Python programs as oracles, but in theory it should work for anything.

> **WARNING** Using `QUERY`, a `.tm` file can run other programs, so check files you didn't write first.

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

Multi-tape machines.
