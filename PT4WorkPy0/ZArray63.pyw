# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray63")
    a=get_list(5)
    b=get_list(5)
    c=a+b
    c.sort
    
#
a=get_list(5)
b=get_list(5)
c=[]
a.append(float('inf'))
b.append(float('inf'))
ka=0
kb=0
for i in range(10):
    if a[ka]<b[kb]:
        c.append(a[ka])
        ka+=1
        #c.append(a.pop(0))
    else:
        c.append(b[kb])
        #c.append(b.pop(0))
        
        kb+=1
        







start(solve)
