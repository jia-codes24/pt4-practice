from pt4 import *
def creat(level,L,parent=None):
    global count,n
    if count>=n or level>L:
        return None
    q=Node()
    q.Data=get()
    q.Parent=parent
    count+=1
    q.Left=creat(level+1,L,q)
    q.Right=creat(level+1,L,q)
    return q
def solve():
    global count,n
    task("Tree56")
    L=get()
    n=get()
    count=0
    put(creat(0,L))







start(solve)
