from pt4 import *

def solve():
    task("Dynamic2")
    p1,p2=get(),None
    count=0
    while p1!=None:
        put(p1.Data)
        p2=p1
        p1=p1.Next
        count+=1
    put(count,p2)   
   







start(solve)
