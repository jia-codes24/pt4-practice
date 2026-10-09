# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix1")
    m,n=get2()
    a=m*[0]
    for i in range(m):
        a[i]=n*[0]
        for j in range(n):
            a[i][j]=10*(i+1)
    for i in range(m):
        put(*a[i])







start(solve)
