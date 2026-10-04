# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix22")
    m,n=get2()
    a=get_matr(m,n)
    for j in range(1,n,2):
        sum=0.0
        for i in range(m):
            sum+=a[i][j]
        put(sum)
        
        






start(solve)
