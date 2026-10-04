from pt4 import *
def change(p:Node):
    if p==None:return
    if(p.Left==None and p.Right==None):
        p.Data+=1
    else:
        p.Data-=1
    change(p.Left)
    change(p.Right)
def solve():
    task("Tree37")
    p=get()
    change(p)





start(solve)
