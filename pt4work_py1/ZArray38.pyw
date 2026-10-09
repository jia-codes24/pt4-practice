# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray38")
    a=get_list()
    i=count=0
    while i<len(a)-1:
        if a[i]>a[i+1]:
            count+=1
            while i<len(a)-1 and a[i]>a[i+1]:
                i+=1
        i+=1
    put(count)







start(solve)
