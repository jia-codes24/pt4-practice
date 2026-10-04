from pt4 import *
def createtree(n):
    p=Node(get())
    p.Left=None
    p.Right=None
    if n>1:
        p.Right=createtree(n-1)
    return p
def solve():
    task("Tree25")
    put(createtree(get()))







start(solve)
