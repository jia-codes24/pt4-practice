# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix69")
    m,n=get2()
    a=get_matr(m,n)
    k=get()
    for i in range(m):
        a[i].insert(k+1,1.0)
    put(a)







start(solve)
