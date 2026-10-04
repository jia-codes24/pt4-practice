from pt4 import *
def swap(p:Node):
    if not p: return
    p.Left,p.Right=p.Right,p.Left
    swap(p.Left)
    swap(p.Right)
def solve():
    task("Tree39")
    p=get()
    swap(p)





start(solve)
