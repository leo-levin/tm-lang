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

type config = { q : string; t : tape }

type status =
  | Running of config * step
  | Halted  of outcome * config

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

let halts (q : string) : outcome option =
  if is_accept q then Some Acc
  else if is_reject q then Some Rej
  else None

let settle (cfg : config) (fired : step) : status =
  match halts cfg.q with
    | Some o -> Halted (o, cfg)
    | None -> Running (cfg, fired)

let step ~(oracle: string -> string -> bool) (steps: step list) (cfg: config) : status =
  match halts cfg.q with
  | Some o -> Halted (o, cfg)
  | None ->
    match List.find_opt (applies cfg.q cfg.t) steps with
    | None -> Halted (Rej, cfg)
    | Some (Move r as s) ->
      let t = move r.dir {cfg.t with cur = r.write} in
        settle {q = r.next; t} s
    | Some (Ask k as s) ->
      let input = String.of_seq (List.to_seq (cfg.t.cur :: cfg.t.right)) in
        let q = if oracle k.command input then k.accept_state else k.reject_state in
          settle {q; t = cfg.t} s

let run ~fuel ?(oracle = ask_oracle) steps ~start tape =
  let rec go fuel cfg =
    match halts cfg.q with
    | Some o -> (o, cfg.t)
    | None when fuel = 0 -> (Timeout, cfg.t)
    | None ->
      match step ~oracle steps cfg with
      | Halted (o, c) -> (o, c.t)
      | Running (c, _) -> go (fuel - 1) c
  in
  go fuel { q = start; t = tape }

let show_outcome = function
  | Acc -> "accept"
  | Rej -> "reject"
  | Timeout -> "timeout"
