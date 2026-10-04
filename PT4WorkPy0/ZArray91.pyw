# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray91")
    a=get_list()
    k,l=get2()
    #1
    for i in range(l,k-l,-1):
        a.pop(i)
    #2
    a=a[:k]+a[l+1:]
    #3
    del a[k:l+1]
    #4
    a[k:l+1]=[]
    put(len(a),a)

    






start(solve)
