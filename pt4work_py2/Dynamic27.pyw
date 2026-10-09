from pt4 import *
class intqueue:
    def __init__(self,head,tail):
        self.head=head
        self.tail=tail
def dequeue(p:Node):
    h=p.head
    value=h.Data
    p.head=h.Next
    h.dispose()
    if p.head==None:
        p.tail=None
    return value
def solve():
    task("Dynamic27")
    p=intqueue(get(),get())
    for _ in range(5):
        put(dequeue(p))
    put(p.head,p.tail)






start(solve)
