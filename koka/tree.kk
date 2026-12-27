pub type tree
  Leaf
  Node(left: tree, name: string, right: tree)

pub fun insert(t : tree, x : string) : tree
  match t
    Leaf -> Node(Leaf, x, Leaf)
    Node(l, name, r) ->
      if x < name then Node(l.insert(x), name, r)
      elif x > name then Node(l, name, r.insert(x))
      else t

pub fun member(t : tree, x : string) : bool
  match t
    Leaf -> False
    Node(l, name, r) ->
      if x < name then l.member(x)
      elif x > name then r.member(x)
      else True
