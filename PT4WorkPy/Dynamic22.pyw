from pt4 import *

def solve():
    task("Dynamic22")
    n=get()
    head1=get()
    tail1=get()
    head2=get()
    tail2=get()
    count=0
    while head1!=None and count<n:
        p=head1
        head1=head1.Next
        p.Next=None
        if tail2!=None:
            tail2.Next=p
        else:
            head2=p
        tail2=p
        count+=1 
    if head1==None:
        tail1=None
    put(head1)
    put(tail1)
    put(head2)            
    put(tail2)






start(solve)
