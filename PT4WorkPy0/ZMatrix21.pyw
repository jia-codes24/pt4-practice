# In ZMatrix47-ZMatrix79 tasks, use put(a) to output the resulting matrix a.
from pt4 import *

def solve():
    task("ZMatrix21")
    m,n=get2()
    a=[]
    for i in range(n):
        a.append(get_list(m)) 
        
    //for i in range(n):
        for j in range(0,m,2):
            avg+=a[i][j]
            
    //for i in range(0,n,2):
        avg+=0.0
        for j in range(m):
            avg+=a[i][j]
        avg=avg/m
        put(avg)
        
    //for i in range(0,n,2)
        put(sum(a[i])/m)
        
    //m,n=get2()
    for i in range(n):
        if(i%2==0):
            put(sum(get_list(m))/m)
        else:
            put
            
    a=get_matr()
    for i in range(0,len(a),2):
        sum(a[i])/len(a[i])







start(solve)
