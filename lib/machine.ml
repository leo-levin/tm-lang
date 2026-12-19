type dir = L | S | R
type rule = {state: string; read: char; write: char; dir: dir; next: string}
type tape = {left: char list; cur: char; right: char list}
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

let run ~(fuel : int) (rules : rule list) ~(start : string) (tape : tape) =
  let rec go fuel q t =
  if is_accept q then (Acc, t)
  else if is_reject q then (Rej, t)
  else if fuel = 0 then (Timeout, t)
  else
    match List.find_opt (fun r -> r.state = q && r.read = t.cur) rules with
    | None -> (Rej, t)
    | Some r -> go (fuel - 1) r.next (move r.dir { t with cur = r.write })
  in
  go fuel start tape

let show_outcome = function
  | Acc -> "accept"
  | Rej -> "reject"
  | Timeout -> "timeout"
