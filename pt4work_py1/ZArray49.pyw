# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray49")
    a=get_list()
    s=set()
    index=-1
    for i in range(len(a)):
        if a[i]<1 or a[i]>len(a):
            put(-1)
            break
        if(a[i] in s):
            index=i
            break
        s.add(a[i])
    put(index)
            








start(solve)
