from pt4 import *

def solve():
    task("Dynamic8")
    p1,p2=get2()
    while p1!=None:
       p=p1
       p1=p1.Next
       p.Next=p2
       p2=p
    put(p2)
       







start(solve)
