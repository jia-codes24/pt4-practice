from pt4 import *
def addtree(p:Node,k):
    q=Node()
    q.Data=k
    q.Left=None
    q.Right=None
    if not p:
        return q
    if k<p.Data:
        p.Left=addtree(p.Left,k)
    else:
        p.Right=addtree(p.Right,k)
    return p
def solve():
    task("Tree61")
    put(addtree(get(),get()))





start(solve)
