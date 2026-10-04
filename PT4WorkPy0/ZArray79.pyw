# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray79")
    a=get_list()
    for i in range(len(a)-2,-1,-1):
        a[i+1]=a[i]
    a[0]=0.0
    put(a)
    
    a.pop()
    a.insert(0,0.0)
    
    put([0.0]+get_list()[:-1])  4个数组[0.0],+,get_list(),[:-1]
    
        







start(solve)
