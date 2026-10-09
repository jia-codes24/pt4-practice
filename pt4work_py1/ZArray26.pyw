# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray26")
    a=get_list()
    res=-1
    for i in range(len(a)-1):
        if((a[i]+a[i+1])%2==0):
            res+=i+1
            break
    put(res)
            







start(solve)
