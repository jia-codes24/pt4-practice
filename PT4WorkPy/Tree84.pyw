from pt4 import *
def value(p:Node):
    if not p:
        return
    if p.Data>=0:
        return p.Data
    left=value(p.Left)
    right=value(p.Right)
    if p.Data==-1:
        return max(left,right)
    else:
        return min(left,right)
def solve():
    task("Tree84")
    put(value(get()))







start(solve)
