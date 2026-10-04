# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray35")
    a=get_list()
    max=float('inf')
    if a[0]>a[1]:
        max=a[0]
    for i in range(len(a)-1):
        if(a[i]>a[i-1] and a[i]>a[i+1] and a[i]<max):
            max=a[i]
    if  a[len(a)-1]>a[len(a)-2] and a[len(a)-1]<max:
        max=a[len(a)-1]
    put(max)







start(solve)
