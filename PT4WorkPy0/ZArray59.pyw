# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray59")
    a=get_list()
    b=[]
    sum=0.0
    for i in range(len(a)):
        sum+=a[i]
        average=sum/(i+1)
        b.append(average)
    put(b)
        
    







start(solve)
