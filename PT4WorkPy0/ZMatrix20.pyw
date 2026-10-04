# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix20")
    m,n=get2()
    a=get_matr(m,n)
    
    for j in range(n):
        product=1.0
        for i in range(m):
            product*=a[i][j]
        put(product)








start(solve)
