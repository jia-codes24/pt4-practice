from pt4 import *
def creat(n):
    p=Node()
    p.Data=get()
    p.Right=None
    p.Left=None
    if n>=2:
        p.Left=Node()
        p.Left.Data=get()
        p.Left.Left=None
        p.Left.Right=None
    if n>=3:
        p.Right=creat(n-2)
    return p
def solve():
    task("Tree28")
    put(creat(get()))







start(solve)
