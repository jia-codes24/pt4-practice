# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray60")
    a=get_list()
    n=len(a)
    b=[0.0]*n
    sum=0
    for k in range(len(a)-1,-1,-1):
        sum+=a[k]
        b[k]=sum
    put(b)    
    
    
        






start(solve)
