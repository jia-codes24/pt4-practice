from pt4 import *
def solve():
    task("Dynamic70")
    first,last=get2()
    b=Node()
    b.Data=0
    if first==None:
        b.Prev=b
        b.Next=b
    else:
        b.Next=first
        b.Prev=last
        first.Prev=b
        last.Next=b
    put(b)   







start(solve)
