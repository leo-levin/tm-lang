ALPHABET BITS = [0, 1]

TM Flip {
  FOR $x IN BITS { s $x : 1 > s }
  s _ : | +yes
}
