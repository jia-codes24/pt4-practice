# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix68")
    m,n=get2()
    a=get_matr(m,n)
    k=get()
    for j in range(n): 
        a.insert(k,0.0)
    put(a)
   
    







start(solve)
