TM Incr {
  FOR $bit IN [1, 0] { scan $bit : $bit > scan }
  scan    _   :   _   <   carry
  carry   0   :   1   |   +done
  carry   1   :   0   <   carry
  carry   _   :   1   |   +done
}
