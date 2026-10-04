from pt4 import *
def setparent(p,parent):
    if not p:
        return
    p.Parent=parent
    setparent(p.Left,p)
    setparent(p.Right,p) 
def solve():
    task("Tree49")
    setparent(get(),None)







start(solve)
