from pt4 import *

def solve():
    task("Dynamic24")
    head1=get()
    tail1=get()
    head2=get()
    tail2=get()
    head=None
    tail=None
    while head1!=None:
        p=head1
        head1=head1.Next
        p.Next=None
        if tail!=None:
            tail.Next=p
        else:
            head=p
        tail=p
        p=head2
        head2=head2.Next
        p.Next=None
        if tail!=None: 
            tail.Next=p
        else:
            head=p
        tail=p
    put(head)
    put(tail)








start(solve)
