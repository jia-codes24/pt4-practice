from pt4 import *

def solve():
    task("Dynamic15")
    head1=tail1=head2=tail2=None
    for i in range(1,11):
        x=get()
        p=Node()
        p.Data=x
        p.Next=None
        if i%2==1:
           if tail1!=None:
               tail1.Next=p
           else:
               head1=p
           tail1=p
        else:
           if tail2!=None:
               tail2.Next=p
           else:
               head2=p
           tail2=p
    put(head1,tail1,head2,tail2)        






start(solve)
