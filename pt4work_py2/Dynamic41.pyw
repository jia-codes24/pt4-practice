from pt4 import *

def solve():
    task("Dynamic41")
    p=get()
    prev=p.Prev
    next=p.Next
    if prev:
        prev.Next=next
    if next:
       next.Prev=prev
    p.dispose()
    put(prev,next)






start(solve)
