from pt4 import *
def add(p:Node,k):
    q=Node()
    q.Data=k
    q.Left=None
    q.Right=None
    if not p:
        return q
    if k<p.Data:
        p.Left=add(p.Left,k)
    elif k>p.Data:
        p.Right=add(p.Right,k)
    return p
def solve():
    task("Tree62")
    put(add(get(),get()))







start(solve)
