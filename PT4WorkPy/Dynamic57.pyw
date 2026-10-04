from pt4 import *

def solve():
    task("Dynamic57")
    k=get()
    first,last=get2()
    last.Next=first
    first.Prev=last
    for _ in range(k):
        first=first.Prev
        last=last.Prev
    last.Next=None
    first.Prev=None
    put(first,last)







start(solve)
