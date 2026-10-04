# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray48")
    a=get_list()
    d=[]
    max=0
    for x in a:
        if x in d:
            continue
        k=0
        d.append(x)
        for x1 in a:
            if x==x1:
                k+=1
            if max<k:
                max=k
    #d=dict()
    for x in get_list():
        d[x]=d.get(x,0)+1
        max(d.values())
        
        
        put(max)







start(solve)
