open Machine
open Program

let read_file path =
  let ic = open_in path in
  let s = really_input_string ic (in_channel_length ic) in
  close_in ic;
  s

let () =
  match Sys.argv with
  | [| _; file; input |] ->
      let (o, tape) = run_program (read_file file) input in
      Printf.printf "%s %s\n" (show_outcome o) tape
  | _ ->
      prerr_endline "usage: main.exe <program.tm> <input>";
      exit 1
