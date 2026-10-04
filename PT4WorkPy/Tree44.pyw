from pt4 import *
def add(p:Node):
    if not p:
        return
    if not p.Left and not p.Right:
       p.Left=Node()
       p.Left.Data=10
       p.Left.Left=p.Left.Right=None
       p.Right=Node()
       p.Right.Data=11
       p.Right.Left=p.Right.Right=None
    else:
        add(p.Right)
        add(p.Left)    
def solve():
    task("Tree44")
    add(get())







start(solve)
