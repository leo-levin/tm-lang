open Machine

type sym = Lit of char | Var of string

type rule_text =
  { t_state : string; t_read : sym; t_write : sym; t_dir : dir; t_next : string }

type stmt =
  | Rule of rule_text
  | For of string * char list * stmt list
  | Import of string * string * string * string
  | Query of query

type tm_def = { name : string; body : stmt list }

let rename_rules (alias : string) (accept_to : string) (reject_to : string)
    (steps : step list) : step list =
  let start = state_of (List.hd steps) in
  let prefix s = if s = start then alias else alias ^ "." ^ s in
  let rename_next q =
    if is_accept q then accept_to
    else if is_reject q then reject_to
    else prefix q
  in
    List.map
      (fun s -> match s with
        | Move r -> Move { r with state = prefix r.state;
                                  next = rename_next r.next }
        | Ask k -> Ask { k with q_state = prefix k.q_state;
                                accept_state = rename_next k.accept_state;
                                reject_state = rename_next k.reject_state })
      steps

let resolve (env : (string * char) list) (s : sym) : char =
  match s with
  | Lit c -> c
  | Var v -> List.assoc v env

let subst (env : (string * char) list) (name : string) : string =
  let fill piece =
    match List.assoc_opt piece env with
    | Some c -> String.make 1 c
    | None ->
      if String.starts_with ~prefix:"$" piece
      then failwith ("unbound variable: " ^ piece)
      else piece
  in
  String.concat "_" (List.map fill (String.split_on_char '_' name))

let expand_rule env (r : rule_text) : rule =
  { state = subst env r.t_state;
    read = resolve env r.t_read;
    write = resolve env r.t_write;
    dir = r.t_dir;
    next = subst env r.t_next }


let rec expand (defs : (string * step list) list) env (stmts : stmt list) : step list =
  List.concat_map (fun s -> match s with
    | Rule r -> [ Move (expand_rule env r) ]
    | For (v, syms, body) -> List.concat_map
      (fun c -> expand defs ((v, c) :: env) body)
      syms
    | Import (m, alias, a, r) -> (match List.assoc_opt m defs with
      | Some rules ->
        rename_rules (subst env alias) (subst env a) (subst env r) rules
      | None -> failwith ("unknown machine: " ^ m))
    | Query k -> [ Ask { k with q_state = subst env k.q_state;
                                accept_state = subst env k.accept_state;
                                reject_state = subst env k.reject_state } ]
  ) stmts
