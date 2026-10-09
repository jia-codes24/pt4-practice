from pt4 import *

def solve():
    task("Dynamic10")
    p=get()
    even=None
    odd=None
    while(p!=None):
        tmp=p
        p=p.Next
        if p.Data%2==0:
            tmp.next=even
            even=tmp
        else:
            tmp.next=odd
            odd=tmp
    put(even,odd)







start(solve)
