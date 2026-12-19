open Machine
open Syntax
open Parse

let check_defined (name : string) (rules : rule list) : unit =
  let defined = List.map (fun r -> r.state) rules in
  List.iter
    (fun r ->
      if not (is_accept r.next || is_reject r.next || List.mem r.next defined)
      then failwith ("in machine " ^ name ^ ": " ^ r.next ^ " is not defined"))
    rules

let rec expand_defs (table : (string * rule list) list) (defs : tm_def list)
    : (string * rule list) list =
  match defs with
    | [] -> table
    | d :: rest ->
      if List.mem_assoc d.name table then failwith ("machine " ^ d.name ^ " already defined");
      let rules = expand table [] d.body in
        check_defined d.name rules;
        expand_defs ((d.name, rules) :: table) rest


let parse_program (text : string) : rule list =
  let defs = parse_defs (tokenize text) in
  match expand_defs [] defs with
  | [] -> failwith "no machines defined"
  | (_, rules) :: _ -> rules


let run_program ?(fuel = 1000) (text : string) (input : string) : outcome * string =
  let rules = parse_program text in
  let start = (List.hd rules).state in
  let o, t = run ~fuel rules ~start (tape_of_string input) in
    (o, to_string t)
