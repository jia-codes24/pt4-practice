from pt4 import *
def deep(p:Node):
    if not p:return -1
    return max(deep(p.Left),deep(p.Right))+1
def perfect(p:Node,d):
    if d==0:
        return
    q=Node()
    q.Data=-1
    q.Left=None
    q.Right
    if not p.Left:
        p.Left=q
    if not p.Right:
        p.Right=q
    perfect(p.Left,d-1)
    perfect(p.Right,d-1)
def solve():
    task("Tree47")
    p=get()
    perfect(p,deep(p))







start(solve)
