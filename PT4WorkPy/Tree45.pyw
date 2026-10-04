from pt4 import *
def add(p:Node):
    if not p:
        return
    if p.Right==None and p.Left==None:
        q=Node()
        q.Data=p.Data
        q.Right=None
        q.Left=None
        if p.Data%2==1:
            p.Left=q
        else:
            p.Right=q
    else:
        add(p.Right)
        add(p.Left)
def solve():
    task("Tree45")
    add(get())







start(solve)
