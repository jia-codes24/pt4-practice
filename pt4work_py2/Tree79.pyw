from pt4 import *
def calc(p:Node):
    if not p:
        return
    if p.Left==None and p.Right==None:
        return p.Data
    left=calc(p.Left)
    right=calc(p.Right)
    if p.Data==-1:
        return left+right
    elif p.Data==-2:
        return left-right
    else: return left*right
def solve():
    task("Tree79")
    put(calc(get()))






start(solve)
