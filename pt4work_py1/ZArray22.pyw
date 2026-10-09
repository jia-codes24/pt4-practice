# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray22")
    a=get_list()
    k,l=get2()
    put(sum(a[:k:1]+a[l+1::1]))







start(solve)
