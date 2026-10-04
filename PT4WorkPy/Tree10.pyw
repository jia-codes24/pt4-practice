from pt4 import *
def lc(root,l=0):
    if root==None:
        return
    ls[l]+=1
    lc(root.Left,l+1)
    lc(root.Right,l+1)
def solve():
    global ls
    task("Tree10")
    ls=10*[0]
    lc(get())
    for e in ls:
        if e==0:
            break
        put(e)
    







start(solve)
