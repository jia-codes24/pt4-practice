# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix3")
    m,n=get2()
    s=get_list(m)
    a=[[0]*n for _ in range(m)]
    for i in range(m):
        for j in range(n):
            a[i][j]=s[i]
        put(*a[i])
start(solve)
