# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix24")
    a=get_matr
    #1
    for j in range(len(a[0])):
        put(max(a[i][j]for i in range(len(a))))
    #2
    m,n=get2()
    a=n*[0]
    for i in range(n):
        a[i]=m*[0]
    for i in range(m):
        for j in range(n):
            a[j][i]=get()
    for col in a:
        put(max(col))
    
    






start(solve)
