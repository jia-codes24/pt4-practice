# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix4")
    m,n=get2()
    a=[]
    row=get_list(m)
    for i in range(n):
        a.append(row.copy())
        
    for i in range(n):
        a.append([])
        for j in range(m):
            a[i].append(row[j])
            
    for i in range(n):
        put(a[i])
    







start(solve)
