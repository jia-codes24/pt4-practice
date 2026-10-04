# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray65")
    a=get_list()
    k=get()
    b=a[k]
    for i in range(len(a)):
        a[i]=+b
    put(a)
    







start(solve)
