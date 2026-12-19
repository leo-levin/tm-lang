TM Incr {
  FOR $b IN [1, 0] { scan $b : $b > scan }
  scan    _   :   _   <   carry
  carry   0   :   1   |   +done
  carry   1   :   0   <   carry
  carry   _   :   1   |   +done
}
