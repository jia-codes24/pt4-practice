# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZSeries20")
    N=get()
    prev=get()
    count=0
    for _ in range(1,N):
        a=get()
        if(prev<a):
            put(prev)
            count+=1
        prev=a
        
    put(count)
        







start(solve)

21
a=b
b=c
python
a,b=b,c
