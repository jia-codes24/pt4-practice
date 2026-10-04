from pt4 import *

def solve():
    task("Dynamic19")
    n,head,tail=get3()
    for _ in range(n):
        if head==None:
            break
        put(head.Data)
        tmp=head
        head=head.Next
        tmp.dispose()
        if head==None:
            tail==None
    put(head,tail)







start(solve)
