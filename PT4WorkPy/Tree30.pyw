from pt4 import *
def createtree(n):
    if n==0: return
    p=Node()
    p.Data=n
    p.Left=None
    p.Right=None
    if(n%2==0):
        p.Left=createtree(n//2)
    elif n==1:
        return p
    else:
        p.Left=createtree(n//2)
        p.Right=createtree(n-n//2)
    return p 
def solve():
    task("Tree30")
    put(createtree(get()))
    






start(solve)
