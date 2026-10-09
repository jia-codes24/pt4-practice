# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray85")
    a=get_list()
    k=get()
    a=a[-k:]+a[:-k]
    put(a)
    







start(solve)
