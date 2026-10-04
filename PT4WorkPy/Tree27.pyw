from pt4 import *
def createtree(n):
    if n==0:
        return
    p=Node(get())
    if p.Data%2!=0:
        p.Left=createtree(n-1)
        p.Right=None
    else:
        p.Right=createtree(n-1)
        p.Left=None
    return p
def solve():
    task("Tree27")
    put(createtree(get()))





start(solve)
