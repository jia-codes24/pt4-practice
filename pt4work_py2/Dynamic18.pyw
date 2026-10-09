from pt4 import *

def solve():
    task("Dynamic18")
    d,head,tail=get3()
    node=Node(d)
    node.Next=None
    
    tail.Next=node
    
    d=head.Data
    prev_head=head
    head=head.Next
    
    prev_head.dispose()
    put(d,head,node)






start(solve)
