# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray82")
    a=get_list()
    k=get()
    a=a[k:]+[0.0]*k
    put(a)







start(solve)
