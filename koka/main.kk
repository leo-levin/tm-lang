import std/os/env
import std/os/file
import std/os/path
import std/os/process
import machine
import program

fun quote(s : string) : string
  "'" ++ s.replace-all("'", "'\\''") ++ "'"

fun call-oracle(cmd : string, input : string) : io bool
  val code = run-system(quote(cmd) ++ " " ++ quote(input))
  match code
    0 -> True
    10 -> False
    _ -> throw("oracle " ++ cmd ++ " failed with exit code " ++ code.show)

fun main() : io ()
  match get-args()
    [file, input] ->
      with handler { fun ask-oracle(cmd, i) call-oracle(cmd, i) }
      val (result, tape) = run-program(read-text-file(file.path), input)
      println(result.show ++ " " ++ tape)
    _ -> println("usage: tm <program.tm> <input>")
