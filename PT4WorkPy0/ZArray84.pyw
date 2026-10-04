# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray84")
    a=get_list()
    a=a[1:]+a[:1]
    put(a)







start(solve)
