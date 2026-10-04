from pt4 import *
def add(p:Node,first:Node,last:Node):
    p.Prev=last
    p.Next=None
    if last:
        last.Next=p
    else:
        first=p
    last=p
    return first,last
def solve():
    task("Dynamic50")
    first1,last1=None,None
    first2,last2=None,None
    p0=get()
    while p0:
        temp=p0
        p0=p0.Next
        if temp.Data%2!=0:
            first1,last1=add(temp,first1,last1)
        else:
            first2,last2=add(temp,first2,last2)
    if first2==None:
        put(first1)
    else:
        if first1!=None:
            last2.Next=first1
            first1.Prev=last2 
        put(first2)







start(solve)
