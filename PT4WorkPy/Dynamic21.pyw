from pt4 import *

def solve():
    task("Dynamic21")
    head1=get()
    tail1=get()
    head2=get()
    tail2=get()
    
    if head1!=None:
        if head2!=None:
            tail2.Next=head1
        else:
            head2=head1
        tail2=tail1  
    put(head2,tail2)
            







start(solve)
