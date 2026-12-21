(* Browser entry point: exposes window.TM = { load, start, step, run }.
   See the API comment at the bottom. *)

open Js_of_ocaml
open Machine

let browser_oracle (_ : string) (_ : string) : bool =
  failwith "QUERY isn't available in the browser"

let show_dir = function L -> "<" | S -> "|" | R -> ">"

(* FOR ANY expands over all 256 chars; show unprintable ones as \xNN *)
let show_char c =
  if c > ' ' && c <= '~' then String.make 1 c else Printf.sprintf "\\x%02X" (Char.code c)

let show_step = function
  | Move r ->
    Printf.sprintf "%s %s : %s %s %s" r.state (show_char r.read) (show_char r.write)
      (show_dir r.dir) r.next
  | Ask k ->
    Printf.sprintf "%s QUERY %s { ACCEPT -> %s, REJECT -> %s }"
      k.q_state k.command k.accept_state k.reject_state

let error_message = function
  | Failure m -> m
  | e -> Printexc.to_string e

let str s = Js.Unsafe.inject (Js.string s)
let int n = Js.Unsafe.inject n
let opaque x = Js.Unsafe.inject (Obj.repr x)
let null = Js.Unsafe.inject Js.null

(* A snapshot of the machine, as a plain JS object.
   _cfg is the OCaml config, opaque to JS; pass the whole object back to step. *)
let snapshot ~status ~steps ?rule ?error (cfg : config) =
  Js.Unsafe.obj [|
    "state",  str cfg.q;
    "tape",   str (to_string cfg.t);
    "head",   int (List.length cfg.t.left);
    "status", str status;
    "steps",  int steps;
    "rule",   (match rule with Some r -> str (show_step r) | None -> null);
    "error",  (match error with Some e -> str e | None -> null);
    "_cfg",   opaque cfg;
  |]

let outcome_status = function Acc -> "accept" | Rej -> "reject" | Timeout -> "timeout"

let status_of_cfg cfg =
  match halts cfg.q with Some o -> outcome_status o | None -> "running"

let program_rules (p : Js.Unsafe.any) : step list =
  Obj.obj (Js.Unsafe.get p "_rules")

let load (src : Js.js_string Js.t) =
  match Program.parse_program (Js.to_string src) with
  | rules ->
    Js.Unsafe.obj [|
      "ok",     Js.Unsafe.inject Js._true;
      "start",  (match rules with r :: _ -> str (state_of r) | [] -> null);
      "rules",  Js.Unsafe.inject (Js.array (Array.of_list
                  (List.map (fun r -> Js.string (show_step r)) rules)));
      "_rules", opaque rules;
    |]
  | exception e ->
    Js.Unsafe.obj [|
      "ok",    Js.Unsafe.inject Js._false;
      "error", str (error_message e);
    |]

let start (p : Js.Unsafe.any) (input : Js.js_string Js.t) =
  let rules = program_rules p in
  (* an empty machine has no start state; it rejects on its first step *)
  let q = match rules with r :: _ -> state_of r | [] -> "" in
  let cfg = { q; t = tape_of_string (Js.to_string input) } in
  snapshot ~status:(status_of_cfg cfg) ~steps:0 cfg

(* One step. Calling it on a halted snapshot returns it unchanged. *)
let step_snap (p : Js.Unsafe.any) (snap : Js.Unsafe.any) =
  let status : string = Js.to_string (Js.Unsafe.get snap "status") in
  if status <> "running" then snap
  else
    let cfg : config = Obj.obj (Js.Unsafe.get snap "_cfg") in
    let n : int = Js.Unsafe.get snap "steps" in
    match step ~oracle:browser_oracle (program_rules p) cfg with
    | Running (c, r) -> snapshot ~status:"running" ~steps:(n + 1) ~rule:r c
    | Halted (o, c) ->
      (* No rule fired when the machine rejects on a missing rule:
         the config is unchanged. *)
      let fired = if c == cfg then None
        else List.find_opt (applies cfg.q cfg.t) (program_rules p) in
      let steps = if fired = None then n else n + 1 in
      snapshot ~status:(outcome_status o) ~steps ?rule:fired c
    | exception e ->
      snapshot ~status:"error" ~steps:n ~error:(error_message e) cfg

(* Run from a snapshot until it halts, errors, or uses up fuel steps. *)
let run_snap (p : Js.Unsafe.any) (snap : Js.Unsafe.any) (fuel : int) =
  let rec go fuel snap =
    let status : string = Js.to_string (Js.Unsafe.get snap "status") in
    if status <> "running" then snap
    else if fuel = 0 then
      snapshot ~status:"timeout" ~steps:(Js.Unsafe.get snap "steps")
        (Obj.obj (Js.Unsafe.get snap "_cfg"))
    else go (fuel - 1) (step_snap p snap)
  in
  go fuel snap

(* API
   TM.load(src)            -> { ok: true, start, rules: string[], _rules }
                            | { ok: false, error }
   TM.start(prog, input)   -> snapshot
   TM.step(prog, snap)     -> snapshot after one step
   TM.run(prog, snap, n)   -> snapshot after at most n steps
   snapshot = { state, tape, head, status, steps, rule, error, _cfg }
   status   = "running" | "accept" | "reject" | "timeout" | "error"
   head is an index into tape. Snapshots are never mutated by step,
   so keeping old ones gives you history/undo for free. *)
let () =
  Js.export "TM"
    (Js.Unsafe.obj [|
       "load",  Js.Unsafe.inject (Js.wrap_callback load);
       "start", Js.Unsafe.inject (Js.wrap_callback start);
       "step",  Js.Unsafe.inject (Js.wrap_callback step_snap);
       "run",   Js.Unsafe.inject (Js.wrap_callback run_snap);
     |])
