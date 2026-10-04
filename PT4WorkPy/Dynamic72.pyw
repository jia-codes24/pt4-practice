from pt4 import *

def solve():
    task("Dynamic72")
    b1=get()
    b2=get()
    first1=b1.Next
    last1=b1.Prev
    first2=b2.Next
    last2=b2.Prev
    empty1=(first1==b1)
    empty2=(first2==b2)
    if empty1 and empty2:
        first=b1
        last=b1
    elif empty1:
        b1.Next=first2
        b1.Prev=last2
        first2.Prev=b1
        last2.Next=b1
        first=first2
        last=last2
    elif empty2:
        first=first1
        last=last1
    else:
        last1.Next=first2
        first2.Prev=last1
        last2.Next=b1
        b1.Prev=last2
        first=first1
        last=last2
    b2.dispose()
    put(first)
    put(last)
    
    







start(solve)
