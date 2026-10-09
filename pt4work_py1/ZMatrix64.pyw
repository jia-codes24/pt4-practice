# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix64")
    m,n=get2()
    a=get_matr(m,n)
    max=a[0][0]
    column_max=0
    for i in range(m):
        for j in range(n):
            if(a[i][j]>max):
                max=a[i][j]
                column_max=j
    for i in range(m):                
        del(a[i][column_max])
    put(a)
            
    







start(solve)
