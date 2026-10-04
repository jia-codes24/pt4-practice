# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix19")
    m,n=get2()
    a=get_matr(m,n)
    for i in range(m):
        put(sum(a[i]))
start(solve)
