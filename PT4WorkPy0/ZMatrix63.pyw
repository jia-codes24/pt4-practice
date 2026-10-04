# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix63")
    m,n=get2()
    a=get_matr(m,n)
    min=a[0][0]
    row_min=0
    for i in range(m):
        for j in range(n):
            if(a[i][j]<min):
                min=a[i][j]
                row_min=i
    del(a[row_min])
    put(a)
    
 






start(solve)
