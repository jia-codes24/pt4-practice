from pt4 import *
def solve():
    task("Dynamic25")
    head1=get()
    last1=get()
    head2=get()
    last2=get()
    head=None
    tail=None
    while head1!=None or head2!=None:
        if head2==None or(head1!=None and head1.Data<=head2.Data):
            p=head1
            head1=head1.Next
        else:
            p=head2
            head2=head2.Next
        p.Next=None
        if tail==None:
            head=tail=p
        else:
            tail.Next=p
            tail=p
    put(head,tail)
    
            
        
            
        
        
    
    







start(solve)
