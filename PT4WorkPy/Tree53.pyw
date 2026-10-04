from pt4 import *
def getlevel(node:Node):
    if node==None:
        return-1
    return 1+getlevel(node.Parent)
def solve():
    task("Tree53")
    p1,p2=get2()
    k1=getlevel(p1)
    k2=getlevel(p2)
    if k1>k2:
        for _ in range(k1-k2):
            p1=p1.Parent
    else:
        for _ in range(k2-k1):
            p2=p2.Parent
    while p1!=p2:
        p1=p1.Parent
        p2=p2.Parent
    put(p1)
            







start(solve)
