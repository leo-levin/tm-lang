# tm-lang

I like watching a Turing machine run, but writing one is usually a pain: anything past a toy means lots and lots of nearly identical rules. `tm-lang` gives you some freedom to write interesting Turing machines with syntax that desugars cleanly down to plain rules. For example, here is a machine that checks whether a string of Latin letters (`a-z` and `A-Z`) is a palindrome:

```tm
TM Palindrome {
  FOR $first IN ALPHA {
    pick $first : _ > carry_$first
    carry_$first ALPHA : > carry_$first
    carry_$first _ : < check_$first
    check_$first $first : _ < back
    check_$first _ : | +yes
    check_$first ALPHA : | -no
  }
  pick _ : | +yes
  back ALPHA : < back // this creates a rule for each letter
  back _ : > pick
}
```

Written out explicitly, this needs ~5,700 rules. With `tm-lang` we can write it in 13 lines, in a way that (I hope) is clear to read and think about.

## plain rules

We write a plain rule as

```tm
<state> <read> : <write> <dir> <next>
```

That is, in state `<state>`, if the head reads `<read>`, then it should write `<write>`, move in `<dir>`, and then go to state `<next>`.

- `<dir>` can be `<` (left), `>` (right), or `|` (stay)
- `_` is the blank symbol for an empty tape cell

## defining machines

A Turing machine is just a list of rules (+ a few other details). We define a TM with

```tm
TM <name> {
...
<rules>
...
}
```

The order of the rules matters. The first rule's state is always treated as the start state, and if several rules match then only the one listed first fires. We denote accept and reject states with the prefixes `+` and `-`, respectively. If no rule matches the current state and symbol, the machine rejects.

A machine that increments a binary string by one might be:

```tm
TM Incr {
  scan 0 : 0 > scan
  scan 1 : 1 > scan
  scan _ : _ < carry
  carry 0 : 1 | +done
  carry 1 : 0 < carry
  carry _ : 1 | +done
}
```

Note the first two rules just move right without changing anything. That's common enough to have a shorthand.

## shorthand

If a rule writes back the same symbol it read, you can just leave the `<write>` slot empty:

```tm
scan 0 : > scan
```

means the same thing as

```tm
scan 0 : 0 > scan
```

For a rule like this that applies to several symbols (i.e. the first two lines of `Incr`), you can put a list of symbols in the `<read>` slot:

```tm
scan [0, 1] : > scan
```

which expands into one rule per symbol:

```tm
scan 0 : 0 > scan
scan 1 : 1 > scan
```

With this, `Incr` becomes

```tm
TM Incr {
  scan [0, 1] : > scan
  scan _ : < carry
  carry 0 : 1 | +done
  carry 1 : 0 < carry
  carry _ : 1 | +done
}
```

This trick can only write back the same symbol it read, though. With `FOR`, we can write a single rule that does something different for each symbol.

## `FOR`

Say we want to check that a string starts and ends with the same symbol. The machine reads the first symbol, moves to the end, and compares.

To do that it has to remember the first symbol, so it needs one set of states per symbol. We could write this machine as:

```tm
TM Ends {
  start 0 : > carry_0
  start 1 : > carry_1
  carry_0 [0, 1] : > carry_0 // shorthand
  carry_0 _ : < check_0
  check_0 0 : | +yes
  check_0 1 : | -no
  carry_1 [0, 1] : > carry_1
  carry_1 _ : < check_1
  check_1 1 : | +yes
  check_1 0 : | -no
}
```

The `_0` and `_1` halves are identical except for the symbol. `FOR` allows you to write them just once:

```tm
TM Ends {
  FOR $first IN [0, 1] {
    start $first : > carry_$first
    carry_$first [0, 1] : > carry_$first
    carry_$first _ : < check_$first
    check_$first $first : | +yes
    check_$first [0, 1] : | -no
  }
}
```

`FOR $first IN [0, 1] { ... }` makes a copy of its body for each symbol in the list, with `$first` replaced by that symbol. Variables start with `$`, and they can be part of a state name: `carry_$first` becomes `carry_0` and `carry_1`. A variable has to be a whole piece of the name between underscores, so `carry_$first` works but `carry$first` doesn't.

Rule order matters here: the `+yes` line catches a match, so the `-no` line only ever sees a mismatch.

## bigger alphabets

The machine `Ends` only works on `0`s and `1`s. If, say, we wanted to check full words instead, we'd have to write `[a, b, ..., z, A, B, ..., Z]` instead of `[0, 1]`. The macro `ALPHA` stands for every letter `a-z` and `A-Z`, while `ALNUM` is `ALPHA` along with the digits `0` through `9`. `ANY` is every character including the blank `_`. Since `ANY` matches `_`, put any rule for `_` above it.

> That is everything the original `Palindrome` example needed!

You can also name your own list with `ALPHABET`, and then use the name anywhere you could use `ALPHA`:

```tm
ALPHABET BITS = [0, 1]

TM Ends {
  FOR $first IN BITS {
    start $first : > carry_$first
    carry_$first BITS : > carry_$first
    carry_$first _ : < check_$first
    check_$first $first : | +yes
    check_$first BITS : | -no
  }
}
```

`ALPHABET` lines go at the top of the file, above the first `TM`, and the `=` needs a space on each side.

## `IMPORT`

Once a machine works, you can reuse it inside another machine.

```tm
IMPORT <machine> AS <name> { ACCEPT -> <yes>, REJECT -> <no> }
```

Here's a machine that adds two to a binary number by running `Incr` twice:

```tm
TM Incr {
  scan [0, 1] : > scan
  scan _ : < carry
  carry 0 : 1 | +done
  carry 1 : 0 < carry
  carry _ : 1 | +done
}

TM Twice {
  start [0, 1] : | first
  IMPORT Incr AS first { ACCEPT -> second, REJECT -> -no }
  IMPORT Incr AS second { ACCEPT -> +yes, REJECT -> -no }
}
```

`IMPORT Incr AS first { ... }` pastes a copy of `Incr` inside of `Twice`. Its start state is renamed `first`, and its other states get prefixed with `first.`, like `first.carry`. That's why `start` can hand off to it with `| first`. The braces say where `first`'s accept and reject states should go: when `first` accepts, the machine moves on to `second`, the second copy of `Incr`.

A machine can only import machines defined above it, so there's no recursion. When a file has several machines, the last one is the one that runs.

## `QUERY`

`QUERY` allows the machine to ask a yes/no question to an "oracle". Oracles here are any other program on your computer (with proper configuration). These obviously cannot be actual halting-problem oracles, but they let us experiment with oracle machines.

A query is written

```tm
<state> QUERY <program> { ACCEPT -> <yes>, REJECT -> <no> }
```

In state `<state>`, the machine runs `<program>` with the tape from the head rightwards as its only argument. If the program exits with `0`, the machine goes to `<yes>`. If it exits with `10`, it goes to `<no>`. Any other exit code is an error and stops the run. Unlike a real oracle, though, the program might not halt, and then neither does the machine.

For example, this machine accepts strings with an even number of `1`s without ever scanning the input:

```tm
TM Even {
  start QUERY ./even_ones.py { ACCEPT -> +yes, REJECT -> -no }
}
```

Note that unfortunately `QUERY` doesn't work in the playground.

> **WARNING** Using `QUERY`, a `.tm` file can run other arbitrary programs.

## gotchas

- When several rules match, the first one wins. Put specific rules above `ANY` / `ALPHA` / `ALNUM` lines, and put the `_` rule above an `ANY`.
- If no rule matches, the machine rejects.
- A variable has to be a whole piece of a state name: `carry_$first` works, `carry$first` doesn't.
- Lists, `ALPHA`, `ALNUM`, `ANY` and your own `ALPHABET`s in the read slot always write back what they read. To write something else, use `FOR`.
- A machine can only `IMPORT` machines defined above it, and the last machine in a file is the one that runs.
- The tape is infinite in both directions.

## running it

Try it in the browser at [leo-levin.com/tm-lang](https://leo-levin.com/tm-lang/), or locally:

There are two versions of the language, one in Koka and one in OCaml. They run the same programs, with two differences: only the Koka one has `ALPHABET`, and the OCaml one writes `FOR ALPHA $x` instead of `FOR $x IN ALPHA`.

Koka:

```
cd koka
koka -o tm main.kk
./tm ../examples/incr.tm 101
```

OCaml:

```
cd ocaml
dune build
dune test
dune exec bin/main.exe -- ../examples/incr.tm 101
```

`even.tm` looks for its oracle in the folder you run it from, so run that one from inside `examples`.

## layout

```
examples/ example programs, and an oracle for even.tm

koka/machine.kk tape and interpreter
koka/syntax.kk AST, FOR expansion, IMPORT renaming
koka/parser.kk parser
koka/tree.kk search tree, used to check state names
koka/program.kk checks, machine table, parse-program, run-program
koka/main.kk command-line runner
koka/web.kk browser entry point

ocaml/lib/machine.ml tape and interpreter
ocaml/lib/syntax.ml AST, FOR expansion, IMPORT renaming
ocaml/lib/parse.ml tokenizer and parser
ocaml/lib/program.ml checks, machine table, parse_program, run_program
ocaml/bin/main.ml command-line runner
ocaml/js/tm_js.ml browser build for the playground (js_of_ocaml)
ocaml/test/test.ml tests
```

## to-do

Multi-tape machines.
