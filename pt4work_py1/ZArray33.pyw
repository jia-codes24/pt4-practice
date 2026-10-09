# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray33")
    a=get_list()
    index=-1
    if a[0]>a[1]:
        index=0
    for i in range(1,len(a)-1):
            if a[i]>a[i-1] and a[i]>a[i+1]:
                index=i
    if a[len(a)-1]>a[len(a)-2]:
        index=len(a)-1
    put(index)





start(solve)
