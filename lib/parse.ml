open Machine
open Syntax

let all_chars = List.init 256 Char.chr

let is_alpha c = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
let is_digit c = c >= '0' && c <= '9'

let char_class (tok : string) : char list option =
  match tok with
  | "ANY" -> Some all_chars
  | "ALPHA" -> Some (List.filter is_alpha all_chars)
  | "ALNUM" -> Some (List.filter (fun c -> is_alpha c || is_digit c) all_chars)
  | _ -> None

let parse_dir = function
  | "<" -> L
  | "|" -> S
  | ">" -> R
  | d -> failwith ("bad direction: " ^ d)


let strip_comment (line : string) : string =
  let n = String.length line in
  let rec go i =
    if i + 1 >= n then line
    else if line.[i] = '/' && line.[i + 1] = '/' then String.sub line 0 i
    else go (i + 1)
  in
  go 0

let tokenize (text : string) : string list =
  let expand_char (c : char) : string =
    match c with
    | '{' | '}' | '[' | ']' | ',' -> Printf.sprintf " %c " c
    | '\n' | '\t' -> " "
    | _ -> String.make 1 c
  in
  text
  |> String.split_on_char '\n'
  |> List.map strip_comment
  |> String.concat "\n"
  |> String.to_seq
  |> Seq.map expand_char
  |> List.of_seq
  |> String.concat ""
  |> String.split_on_char ' '
  |> List.filter (fun t -> t <> "")

let char_of_tok (tok : string) : char =
  if String.length tok = 1 then tok.[0]
  else failwith ("bad symbol: " ^ tok)

let parse_sym (scope : string list) (tok : string) : sym =
  if String.starts_with ~prefix:"$" tok then
    (if List.mem tok scope then Var tok
     else failwith ("unbound variable: " ^ tok))
  else Lit (char_of_tok tok)

let rec parse_sym_list (toks : string list) : char list * string list =
  match toks with
    | [] -> failwith "missing ]"
    | "]" :: rest -> ([], rest)
    | "," :: rest -> parse_sym_list rest
    | tok :: rest ->
         let (more, rest') = parse_sym_list rest in
         ((char_of_tok tok :: more), rest')

let parse_rule_text (scope : string list) (toks : string list) : rule_text =
  match toks with
 | [state; read; ":"; write; d; next] ->
      { t_state = state;
        t_read = parse_sym scope read;
        t_write = parse_sym scope write;
        t_dir   = parse_dir d;
        t_next  = next }
 | _ -> failwith ("bad rule: " ^ String.concat " " toks)

let check_var (v : string) : unit =
  if not (String.starts_with ~prefix:"$" v && String.length v > 1)
  then failwith ("variable names start with $: " ^ v)

let is_dir (tok : string) : bool = tok = "<" || tok = "|" || tok = ">"

let read_var = "$ read"

let rec parse_stmts (scope: string list) (toks: string list)
  : stmt list * string list =
  match toks with
  | [] -> failwith "missing }"
  | "}" :: rest -> ([], rest)
  | "IMPORT" :: m :: "AS" :: alias :: "{" :: "ACCEPT" :: "->" :: a :: ","
      :: "REJECT" :: "->" :: r :: "}" :: rest ->
      let (more, rest') = parse_stmts scope rest in
        (Import (m, alias, a, r) :: more, rest')
  | "FOR" :: var :: "IN" :: "[" :: after_bracket ->
    check_var var;
    let (chars, after_syms) = parse_sym_list after_bracket in
      (match after_syms with
        | "{" :: after_brace ->
          let (body, after_body) = parse_stmts (var :: scope) after_brace in
            let (more, after_for) = parse_stmts scope after_body in
              (For (var, chars, body) :: more, after_for)
        | _ -> failwith "expected {")
  | "FOR" :: cls :: var :: "{" :: rule when char_class cls <> None ->
    check_var var;
    let chars = Option.get (char_class cls) in
    let (body, after_body) = parse_stmts (var :: scope) rule in
      let (more, after_for) = parse_stmts scope after_body in
        (For (var, chars, body) :: more, after_for)
  | s :: "QUERY" :: cmd :: "{" :: "ACCEPT" :: "->" :: a :: ","
      :: "REJECT" :: "->" :: r :: "}" :: rest ->
    let (more, rest') = parse_stmts scope rest in
    (Query { q_state = s; command = cmd;
             accept_state = a; reject_state = r } :: more, rest')
  | s :: "[" :: after_bracket ->
    let (chars, after_syms) = parse_sym_list after_bracket in
      parse_read_loop scope s chars after_syms
  | s :: cls :: rest when char_class cls <> None ->
    parse_read_loop scope s (Option.get (char_class cls)) rest
  | s :: r :: ":" :: d :: n :: rest when is_dir d && not (is_dir n) ->
    let (more, rest') = parse_stmts scope rest in
      (Rule (parse_rule_text scope [s; r; ":"; r; d; n]) :: more, rest')
  | s :: r :: ":" :: w :: d :: n :: rest ->
    let (more, rest') = parse_stmts scope rest in
      (Rule (parse_rule_text scope [s; r; ":"; w; d; n]) :: more, rest')
   | _ -> failwith "bad statement"

and parse_read_loop scope s chars toks =
  let (d, n, rest) =
    match toks with
    | ":" :: d :: n :: rest when is_dir d && not (is_dir n) -> (d, n, rest)
    | ":" :: _ :: d :: _ when is_dir d ->
      failwith ("a list or ANY can't have a write, use FOR: " ^ s)
    | _ -> failwith ("bad rule after " ^ s)
  in
  let rule = parse_rule_text (read_var :: scope) [s; read_var; ":"; read_var; d; n] in
  let (more, rest') = parse_stmts scope rest in
    (For (read_var, chars, [Rule rule]) :: more, rest')

let parse_tm (toks: string list) : tm_def * string list =
  match toks with
    | "TM" :: name :: "{" :: rest ->
      let (body, rest') = parse_stmts [] rest in
      ({name; body}, rest')
    | _ -> failwith "expected: TM <name> {"

let rec parse_defs (toks : string list) : tm_def list =
  match toks with
    | [] -> []
    | _ ->
      let (d, rest) = parse_tm toks in
      d :: parse_defs rest
