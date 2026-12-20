open Machine
open Syntax
open Parse
open Program

(* helpers *)

let fails (f : unit -> 'a) : bool =
  try ignore (f ()); false with Failure _ -> true

let check (name : string) (ok : bool) : unit =
  if not ok then Printf.printf "FAIL: %s\n" name

let expect name text input outcome tape =
  check name (run_program text input = (outcome, tape))

let expect_error name text =
  check name (fails (fun () -> parse_program text))

(* shared program text *)

let incr_def = {|
  TM Incr {
    FOR $b IN [1, 0] { scan $b : $b > scan }
    scan _ : _ < carry
    carry 0 : 1 | +done
    carry 1 : 0 < carry
    carry _ : 1 | +done
  }
|}

(* small internal pieces *)

let () =
  check "tokenize"
    (tokenize "FOR $b IN [0, 1] {scan $b : $b > scan}"
     = ["FOR"; "$b"; "IN"; "["; "0"; ","; "1"; "]"; "{";
        "scan"; "$b"; ":"; "$b"; ">"; "scan"; "}"]);
  check "sym_list" (parse_sym_list ["0"; ","; "1"; "]"; "{"] = (['0'; '1'], ["{"]));
  check "var in scope" (parse_sym ["$b"] "$b" = Var "$b");
  check "literal" (parse_sym ["$b"] "0" = Lit '0');
  check "letter literal" (parse_sym ["$b"] "b" = Lit 'b');
  check "unbound var" (fails (fun () -> parse_sym [] "$b"));
  check "long token" (fails (fun () -> parse_sym [] "xy"));
  check "rule with var"
    (parse_rule_text ["$b"] (tokenize "scan $b : $b > scan")
     = { t_state = "scan"; t_read = Var "$b"; t_write = Var "$b";
         t_dir = R; t_next = "scan" });
  check "parse IMPORT"
    (parse_stmts [] (tokenize "IMPORT Incr AS e { ACCEPT -> good, REJECT -> bad } }")
     = ([Import ("Incr", "e", "good", "bad")], []));
  check "rename_rules"
    (rename_rules "e" "good" "bad"
       [ Move (rule "s" '0' '1' R "t");
         Move (rule "t" '_' '_' S "+done");
         Move (rule "t" '1' '1' S "-x") ]
     = [ Move (rule "e" '0' '1' R "e.t");
         Move (rule "e.t" '_' '_' S "good");
         Move (rule "e.t" '1' '1' S "bad") ])

(* programs, run on inputs *)


let () =
  expect "incr 0"   incr_def "0"   Acc "1_";
  expect "incr 101" incr_def "101" Acc "110_";
  expect "incr 11"  incr_def "11"  Acc "100_";
  expect "incr 111" incr_def "111" Acc "1000_";

  expect "no matching rule" "TM N { s 0 : 0 | +x }" "1" Rej "1";
  expect "explicit reject"  "TM R { s 0 : 0 > +ok  s 1 : 1 > -bad }" "1" Rej "1_";
  expect "left edge extends" "TM E { s 0 : 0 < t  t _ : 1 | +ok }" "0" Acc "10";
  expect "infinite loop times out" "TM L { s _ : _ | s }" "" Timeout "_";

  (* rule order: first matching rule wins *)
  expect "plain rule order" "TM O { s 0 : 1 | +a  s 0 : 0 | +b }" "0" Acc "1";
  expect "FOR order [0,1]" "TM F { FOR $b IN [0, 1] { s 0 : $b | +x } }" "0" Acc "0";
  expect "FOR order [1,0]" "TM F { FOR $b IN [1, 0] { s 0 : $b | +x } }" "0" Acc "1";
  expect "nested FOR order"
    "TM N { FOR $a IN [0, 1] { FOR $b IN [1, 0] { s $a : $b | +x } } }" "0" Acc "1";

  (* letters are ordinary symbols, even inside a FOR *)
  expect "letters are literals inside FOR"
    "TM M { FOR $x IN [a, b] { s $x : b | +ok } }" "a" Acc "b";

  (* imports *)
  expect "import" (incr_def ^ {|
    TM Main {
      start 1 : 1 | e
      start 0 : 0 | e
      IMPORT Incr AS e { ACCEPT -> +yes, REJECT -> -no }
    }|}) "101" Acc "110_";

  expect "two imports" (incr_def ^ {|
    TM Twice {
      start 0 : 0 | a
      start 1 : 1 | a
      IMPORT Incr AS a { ACCEPT -> b, REJECT -> -no }
      IMPORT Incr AS b { ACCEPT -> +yes, REJECT -> -no }
    }|}) "0" Acc "10_"

(* programs that must be rejected *)

let () =
  expect_error "undefined state" "TM Main { s 0 : 0 > nowhere }";
  expect_error "duplicate machine" "TM A { s 0 : 0 > +x } TM A { s 0 : 0 > +x }";
  expect_error "missing } in TM" "TM Main { s 0 : 0 > +x";
  expect_error "missing } in FOR" "TM Main { FOR $b IN [0, 1] { s $b : $b > +x";
  expect_error "unknown machine"
    "TM Main { IMPORT Nope AS e { ACCEPT -> +y, REJECT -> -n } }";
  expect_error "bad symbol" "TM Main { s xy : 0 > +x }";
  expect_error "bad direction" "TM Main { s 0 : 0 ^ +x }";
  expect_error "unbound variable" "TM M { s $c : 0 > +x }";
  expect_error "variable needs $" "TM M { FOR b IN [0, 1] { s b : b > +x } }";
  expect_error "digit as variable" "TM M { FOR 0 IN [0, 1] { s 0 : 0 > +x } }";
  expect_error "unbound variable in state name"
    "TM M { s 0 : 0 > t_$b  t_$b 0 : 0 | +x }";
  expect "FOR ANY"
    "TM A { s ! : ! | +done  FOR ANY $b { s $b : $b > s } }" "0a_!" Acc "0a_!"

let () = print_endline "tests done"
