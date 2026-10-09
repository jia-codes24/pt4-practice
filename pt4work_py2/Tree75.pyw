from pt4 import *
def treetostr(p:Node):
    if p==None:
        return ""
    s=str(p.Data)
    if p.Left==None and p.Right==None:
        return s
    s+="("+treetostr(p.Left)
    if p.Right!=None:
        s+=','+treetostr(p.Right)
    return s+")"
def solve():
    task("Tree75")
    put(treetostr(get()))







start(solve)
