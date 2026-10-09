# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax5")
    N=get()
    maxd=-float('inf')
    index=0
    for i in range(N):
        m,v=get2()
        d=m/v
        if d>maxd:
            maxd=d
            index=i
    put(index,maxd)
            







start(solve)
