ALPHABET BITS = [0, 1]

TM Flip {
  FOR BITS $x { s $x : 1 > s }
  s _ : | +yes
}
