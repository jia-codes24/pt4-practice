# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray72")
    a=get_list()
    k,l=get2()
    n=l-k-1
    for i in range(n//2):
        a[k+i],a[l-i]=a[l-i],a[k+i]
    put(a)
    
    b=a[k:l+1]
    b.reverse()
    a[k:l+1]=b 
    
    a[k:l+1]=a[l:k-1:-1] edge case(k=0)
    a[k:l+1]=a[-len(a)+l;-len(a)+k-1;-1]







start(solve)
