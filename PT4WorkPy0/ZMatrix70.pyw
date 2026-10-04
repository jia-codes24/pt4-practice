# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix70")
    m,n=get2()
    a=get_matr(m,n)
    max=a[0][0]
    row_max=0
    for i in range(m):
        for j in range(n):
            if(a[i][j]>max):
                max=a[i][j]
                row_max=i
    a.insert(row_max+1,a[row_max])
    put(a)
            







start(solve)
