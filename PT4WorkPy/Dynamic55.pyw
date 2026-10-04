from pt4 import *

def solve():
    task("Dynamic55")
    first=get()
    last=first
    while last.Next!=None:
        last=last.Next
    last.Next=first
    first.Prev=last
    put(last)







start(solve)
