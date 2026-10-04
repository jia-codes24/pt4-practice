from pt4 import *
def child(p:Node):
    if not p:
        return
    value=p.Data
    q=Node()
    q.Data=value*2
    q.Left=None
    q.Right=None
    if (not p.Left and p.Right) or (p.Left and not p.Right):
        if not p.Left:
            p.Left=q
        else:
            p.Right=q
    child(p.Left)
    child(p.Right)
def solve():
    task("Tree46")
    child(get())






start(solve)
