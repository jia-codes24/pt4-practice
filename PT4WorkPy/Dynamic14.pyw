from pt4 import *

def solve():
    task("Dynamic14")
    head=get()
    tail=get()
    for _ in range(10):
        x=get()
        node=Node(x,None)
        if tail:
            tail.Next=node
            tail=node
        else:
            tail=node
            head=node
    put(head,tail)






start(solve)
