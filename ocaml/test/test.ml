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

(* read-slot sugar: lists, ANY, and leaving out the write *)

let () =
  check "no write = write back"
    (parse_program "TM M { s 0 : > s  s _ : _ | +x }"
     = parse_program "TM M { s 0 : 0 > s  s _ : _ | +x }");
  check "list read"
    (parse_program "TM M { s [0, 1] : > s  s _ : _ | +x }"
     = parse_program "TM M { s 0 : 0 > s  s 1 : 1 > s  s _ : _ | +x }");
  check "ANY read"
    (parse_program "TM M { s ! : ! | +x  s ANY : > s }"
     = parse_program "TM M { s ! : ! | +x  FOR ANY $b { s $b : $b > s } }");
  check "list read inside FOR, with variable state names"
    (parse_program "TM M { FOR $b IN [0, 1] { c_$b [0, 1] : > c_$b  c_$b _ : $b | +x } }"
     = parse_program
         "TM M { FOR $b IN [0, 1] { FOR $c IN [0, 1] { c_$b $c : $c > c_$b }  c_$b _ : $b | +x } }");
  expect "incr with sugar" {|
    TM Incr {
      scan [1, 0] : > scan
      scan _ : < carry
      carry 0 : 1 | +done
      carry 1 : 0 < carry
      carry _ : 1 | +done
    }|} "101" Acc "110_";
  check "FOR ALPHA is 52 letters"
    (List.length (parse_program "TM M { FOR ALPHA $b { s $b : $b > s } }") = 52);
  check "FOR ALNUM is 62 letters and digits"
    (List.length (parse_program "TM M { FOR ALNUM $b { s $b : $b > s } }") = 62);
  check "ALPHA read"
    (parse_program "TM M { s ALPHA : > s  s _ : _ | +x }"
     = parse_program "TM M { FOR ALPHA $b { s $b : $b > s }  s _ : _ | +x }");
  expect "ALPHA skips letters" "TM M { s ALPHA : > s  s _ : _ | +x }" "aZq" Acc "aZq_";
  expect "ALPHA stops at a digit" "TM M { s ALPHA : > s  s _ : _ | +x }" "ab1" Rej "ab1";
  expect "ALNUM skips letters and digits" "TM M { s ALNUM : > s  s _ : _ | +x }" "a1Z9" Acc "a1Z9_";
  expect "ALNUM stops at punctuation" "TM M { s ALNUM : > s  s _ : _ | +x }" "a1!" Rej "a1!";
  check "comments"
    (parse_program "// a machine\nTM M { // start\n  s 0 : 1 > s // flip\n  s _ : _ | +x\n}"
     = parse_program "TM M { s 0 : 1 > s  s _ : _ | +x }");
  check "comment at end of input" (tokenize "s 0 : 0 > s // done" = ["s"; "0"; ":"; "0"; ">"; "s"]);
  check "single / is still a symbol" (tokenize "s / : / > s" = ["s"; "/"; ":"; "/"; ">"; "s"]);
  expect_error "ALPHA read can't have a write" "TM M { s ALPHA : X > s }";
  expect_error "list read can't have a write" "TM M { s [0, 1] : X > s  s _ : _ | +x }";
  expect_error "ANY read can't have a write" "TM M { s ANY : X > s }";
  expect_error "variable in read list" "TM M { FOR $b IN [0, 1] { s [$b] : > +x } }";
  expect_error "list read, bad direction" "TM M { s [0, 1] : ^ +x }";
  expect_error "no write, bad direction" "TM M { s 0 : ^ +x }";
  expect_error "no write needs the colon" "TM M { s 0 > s  s _ : _ | +x }";
  expect_error "list read needs the colon" "TM M { s [0, 1] > s  s _ : _ | +x }";
  expect_error "ANY read needs the colon" "TM M { s ANY > s }";
  expect "writing a direction symbol" "TM M { s 0 : > > t  t _ : _ | +x }" "0" Acc ">_"

let () = print_endline "tests done"
