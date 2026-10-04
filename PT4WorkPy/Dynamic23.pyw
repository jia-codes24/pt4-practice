from pt4 import *

def solve():
    task("Dynamic23")
    head1=get()
    tail1=get()
    head2=get()
    tail2=get()
    while head1!=None and head1.Data%2!=0:
        p=head1
        head1=head1.Next
        if head1==None:
           tail1=None
        p.Next=None
        if tail2!=None:
            tail2.Next=p
        else:
            head2=p
        tail2=p
    
    put(head1)
    put(tail1)
    put(head2)            
    put(tail2)

start(solve)
