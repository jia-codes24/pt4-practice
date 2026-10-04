# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix7")
    m,n=get2()
    a=[]
    for i in range(n):
        a.append([])
        for j in range(m):
            a[i].append(get())
    
    for i in range(n):
        a.append(get_list(m)) 
      
    k=get()
    put(a[k])







start(solve)
