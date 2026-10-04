from pt4 import *
class intqueue:
    def __init__(self,head,tail):
       self.head=head
       self.tail=tail
def enqueue(p:Node,x):
    q=Node(x)
    if(p.head==None):
        p.head=q
    else:
        p.tail.Next=q
    p.tail=q
def solve():
    task("Dynamic26")
    p=intqueue(get(),get())
    n=get()
    for _ in range(n):
       enqueue(p,get())
    put(p.head,p.tail)
    







start(solve)
