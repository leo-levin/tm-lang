open Machine
open Syntax
open Parse

let check_defined (name : string) (steps : step list) : unit =
  let defined = Hashtbl.create 1024 in
  List.iter (fun s -> Hashtbl.replace defined (state_of s) ()) steps;
  List.iter
    (fun n ->
      if not (is_accept n || is_reject n || Hashtbl.mem defined n)
      then failwith ("in machine " ^ name ^ ": " ^ n ^ " is not defined")
    )
    (List.concat_map nexts_of steps)

let rec expand_defs (table : (string * step list) list) (defs : tm_def list)
    : (string * step list) list =
  match defs with
    | [] -> table
    | d :: rest ->
      if List.mem_assoc d.name table then failwith ("machine " ^ d.name ^ " already defined");
      let rules = expand table [] d.body in
        check_defined d.name rules;
        expand_defs ((d.name, rules) :: table) rest


let parse_program (text : string) : step list =
  let defs = parse_defs (tokenize text) in
  match expand_defs [] defs with
  | [] -> failwith "no machines defined"
  | (_, rules) :: _ -> rules


let run_program ?(fuel = 1000) (text : string) (input : string) : outcome * string =
  let rules = parse_program text in
  let start = state_of (List.hd rules) in
  let o, t = run ~fuel rules ~start (tape_of_string input) in
    (o, to_string t)
