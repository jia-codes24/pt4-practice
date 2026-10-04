from pt4 import *
def copy(p:Node,parent=None):
    if not p:
        return
    q=Node()
    q.Data=p.Data
    q.Parent=parent
    q.Right=copy(p.Right,q)
    q.Left=copy(p.Left,q)
    return q
def solve():
    task("Tree54")
    p=get()
    while p.Parent:
        p=p.Parent
    put(copy(p))

start(solve)
