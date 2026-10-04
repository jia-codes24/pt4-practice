from pt4 import *
def postorder(p:Node):
    global count,n
    if not p:
        return
    postorder(p.Left)
    postorder(p.Right) 
    count+=1   
    if(count>=n):
        put(p.Data)
def solve():
    global count,n
    task("Tree16")
    p,n=get2()
    count=0
    postorder(p)
   







start(solve)
