# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray50")
    a=get_list()
    count=0
    for i in range(len(a)):
        for j in range (i+1,len(a)):
            if a[i]>a[j]:
                count+=1
    put(count)
start(solve)
