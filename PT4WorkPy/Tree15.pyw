from pt4 import *
def inorder(p):
    global count,n
    if not p:
        return
    inorder(p.Left)
    count+=1
    if count<=n:
        put(p.Data)
    inorder(p.Right)
def solve():
    global count,n
    task("Tree15")
    p=get()
    n=get()
    count=0
    inorder(p)    








start(solve)
