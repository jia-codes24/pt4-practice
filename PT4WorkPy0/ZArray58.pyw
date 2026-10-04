# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray58")
    a=get_list()
    b=[]
    sum=0.0
    for i in range(len(a)):
        sum+=a[i]
        b.append(sum)
    put(b)




start(solve)
