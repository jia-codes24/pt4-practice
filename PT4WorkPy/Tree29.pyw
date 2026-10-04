from pt4 import *
def createtree(n):
    if n==0:
        return None
    p=Node(get())
    p.Left=None
    p.Right=None
    if (n>1):
        leaf=Node(get())
        leaf.Left=None
        leaf.Right=None
        if(p.Data%2==0):
            p.Right=leaf
            if n>2:
                p.Left=createtree(n-2)
        else:
            p.Left=leaf
            if n>2:
                p.Right=createtree(n-2)
    return p
def solve():
    task("Tree29")
    put(createtree(get()))






start(solve)
