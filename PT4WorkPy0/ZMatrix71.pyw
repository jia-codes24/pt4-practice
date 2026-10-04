# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix71")
    m,n=get2()
    a=get_matr(m,n)
    min=a[0][0]
    column=0
    for i in range(m):
        for j in range(n):
            if(a[i][j]<min):
                min=a[i][j]
                column=j
    for i in range(m):
        a[i].insert(column+1,a[i][column])
    put(a)





start(solve)
