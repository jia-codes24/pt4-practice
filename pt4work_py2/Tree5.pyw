from pt4 import *
def lcc(p,parent):
    if p==None:
        return 0
    is_left=1 if parent!=None and parent.Left==p else 0
    return is_left+lcc(p.Left,p)+lcc(p.Right,p)
def solve():
    task("Tree5")
    put(lcc(get()))







start(solve)
