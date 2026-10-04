# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray21")
    a=get_list()
    k,l=get2()
    sum=0
    for i in range(k,l+1):
        sum+=a[i]
    put(sum/(l-k+1))








start(solve)
