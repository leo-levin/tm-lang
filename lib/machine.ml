type dir = L | S | R
type rule = {state: string; read: char; write: char; dir: dir; next: string}
type tape = {left: char list; cur: char; right: char list}

type query = {q_state: string;
              command: string;
              accept_state: string;
              reject_state: string}

type step =
  | Move of rule
  | Ask of query

let state_of (s : step) : string =
  match s with
  | Move r -> r.state
  | Ask k -> k.q_state

let nexts_of (s : step) : string list =
  match s with
  | Move r -> [r.next]
  | Ask k -> [k.accept_state; k.reject_state]

type outcome = Acc | Rej | Timeout


let blank = '_'

let rule state read write dir next = {state; read; write; dir; next}

let is_accept (q: string) : bool = String.starts_with ~prefix:"+" q
let is_reject (q: string) : bool = String.starts_with ~prefix:"-" q

let move (d : dir) (t : tape) : tape =
  match d with
  | S -> t
  | L -> (match t.left with
    | [] -> { left = []; cur = blank; right = t.cur :: t.right }
    | x :: rest ->
      { left = rest; cur = x; right = t.cur :: t.right })
  | R -> (match t.right with
    | [] -> { left = t.cur :: t.left; cur = blank; right = []}
    | x :: rest -> {right = rest; cur = x; left = t.cur :: t.left}
  )

let tape_of_string s =
  match List.of_seq (String.to_seq s) with
  | [] -> {left = []; cur = blank; right = []}
  | c :: cs -> {left = []; cur = c; right = cs}

let to_string t =
  String.of_seq (List.to_seq (List.rev t.left @ (t.cur :: t.right)))

let ask_oracle (cmd: string) (input: string) : bool =
  match Sys.command (Filename.quote_command cmd [input]) with
  | 0 -> true
  | 10 -> false
  | n -> failwith ("oracle " ^ cmd ^ " failed with exit code " ^ string_of_int n)

let applies (q : string) (t : tape) (s : step) : bool =
  match s with
  | Move r -> r.state = q && r.read = t.cur
  | Ask k -> k.q_state = q

let run ~(fuel : int) (steps : step list) ~(start : string) (tape : tape) =
  let rec go fuel q t =
  if is_accept q then (Acc, t)
  else if is_reject q then (Rej, t)
  else if fuel = 0 then (Timeout, t)
  else
    match List.find_opt (applies q t) steps with
      | None -> (Rej, t)
      | Some (Move r) -> go (fuel - 1) r.next (move r.dir { t with cur = r.write })
      | Some (Ask k) ->
        let input = String.of_seq (List.to_seq (t.cur :: t.right)) in
        let next = if ask_oracle k.command input then k.accept_state else k.reject_state in
        go (fuel - 1) next t
  in
  go fuel start tape

let show_outcome = function
  | Acc -> "accept"
  | Rej -> "reject"
  | Timeout -> "timeout"
