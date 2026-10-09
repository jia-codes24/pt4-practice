from pt4 import *
def addtree(p:Node,k):
    q=Node(k)
    q.Left=None
    q.Right=None
    if not p:
        return q
    if k<p.Data:
        p.Left=addtree(p.Left,k)
    elif k>p.Data:
        p.Right=addtree(p.Right,k)
    return p
def solve():
    task("Tree64")
    a=[]
    for _ in range(get()):
        a.append(get())
    p=get()
    for x in a:
        p=addtree(p,x)
    put(p)






start(solve)
