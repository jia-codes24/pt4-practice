from pt4 import *
def preorder(p:Node):
    global n1,n2,count 
    if not p:return
    count+=1
    if(n1<=count<=n2):
        put(p.Data)
    preorder(p.Left)
    preorder(p.Right) 
def solve():
    global n1,n2,count
    task("Tree17")
    p,n1,n2=get3()
    count=0
    preorder(p)





start(solve)
