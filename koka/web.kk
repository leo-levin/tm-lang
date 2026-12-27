import machine
import program

pub struct loaded
  ok : bool
  error : string
  start : string
  rules : vector<string>
  steps : list<step>

pub struct snapshot
  state : string
  tape : string
  head : int
  status : string
  steps : int
  rule : string
  error : string
  cfg : config

fun dir/show(d : dir) : string
  match d
    L -> "<"
    S -> "|"
    R -> ">"

fun pretty(c : char) : string
  if c > ' ' && c <= '~' then c.string
  else "\\x" ++ c.int.show-hex(2, pre = "")

fun step/show(s : step) : string
  match s
    Move(r) ->
      [r.state, r.read.pretty, ":", r.write.pretty, r.dir.show, r.next].join(" ")
    Ask(k) ->
      k.state ++ " QUERY " ++ k.command ++ " { ACCEPT -> " ++ k.acc ++ ", REJECT -> " ++ k.rej ++ " }"

fun outcome-status(o : outcome) : string
  match o
    Acc -> "accept"
    Rej -> "reject"
    Timeout -> "timeout"

fun snap(cfg : config, status : string, count : int, rule : string = "", error : string = "") : snapshot
  val t = cfg.tape
  Snapshot(cfg.state, t.tape-to-string, t.left.length, status, count, rule, error, cfg)

pub fun load(text : string) : div loaded
  val r = try { parse-program(text) }
  match r
    Error(e) -> Loaded(False, e.message, "", [].vector, [])
    Ok(steps) ->
      val start = match steps
        Cons(s, _) -> s.state-of
        Nil -> ""
      Loaded(True, "", start, steps.map(fn(s) s.show).vector, steps)

pub fun start(p : loaded, input : string) : div snapshot
  val cfg = Config(p.start, input.string-to-tape)
  match halts(p.start)
    Just(o) -> snap(cfg, o.outcome-status, 0)
    Nothing -> snap(cfg, "running", 0)

pub fun next(p : loaded, s : snapshot) : div snapshot
  if s.status != "running" then s else
    val r = try
      with handler { fun ask-oracle(cmd, input) throw("QUERY isn't available in the browser") }
      first-rule { step(p.steps, s.cfg) }
    match r
      Error(e) -> snap(s.cfg, "error", s.steps, "", e.message)
      Ok(Running(c, fired)) -> snap(c, "running", s.steps + 1, fired.show)
      Ok(Halted(o, c)) ->
        match p.steps.find(fn(x) applies(s.cfg.state, s.cfg.tape, x))
          Just(fired) -> snap(c, o.outcome-status, s.steps + 1, fired.show)
          Nothing -> snap(c, o.outcome-status, s.steps)

pub fun run(p : loaded, s : snapshot, fuel : int) : div snapshot
  if s.status != "running" then s
  elif fuel <= 0 then snap(s.cfg, "timeout", s.steps)
  else run(p, next(p, s), fuel - 1)
