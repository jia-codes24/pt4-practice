from pt4 import *

def solve():
    task("Dynamic71")
    b1=get()
    current=get()
    b2=Node(0)
    if current==b1:
        b2.Next=b2
        b2.Prev=b2
    else:
        first=current
        last=b1.Prev
        before=current.Prev
        
        before.Next=b1
        b1.Prev=before
        b2.Next=first
        b2.Prev=last
        first.Prev=b2
        last.Next=b2
    put(b2)







start(solve)
