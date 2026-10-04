# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix58")
    a=get_matr()
    m=len(a)//2
    n=len(a[0])//2
    for i in range(m):
        for j in range(n):
            a[i][j+n],a[i+m][j]=a[i+m][j],a[i][j+n]
    put(a)






start(solve)
