from pt4 import *
class intqueue():
    def __init__(self,head,tail):
        self.head=head
        self.tail=tail
def isempty(p):
    return p.head==None
def dequeue(p):
    h=p.head
    value=h.Data
    p.head=h.Next
    h.dispose()
    if p.head==None:
        p.tail=None
    return value
def solve():
    task("Dynamic28")
    p=intqueue(get(),get())
    for _ in range(5):
        if(isempty(p)):
            break
        put(dequeue(p))
    put(isempty(p))
    put(p.head,p.tail)
        






start(solve)
