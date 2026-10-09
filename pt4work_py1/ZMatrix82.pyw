# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix82")
    m=get()
    a=get_matr(m)
    b=(2*m-1)*[0.0]
    for i in range(m):
        for j in range(m):
            b[i-j+m-1]+=a[i][j]
    put(b)
            







start(solve)
