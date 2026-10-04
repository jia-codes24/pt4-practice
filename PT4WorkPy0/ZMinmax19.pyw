# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax19")
    N=get()
    min=float('inf')
    first_min=0
    
    for i in range(N):
        x=get()
        if (x<min):
            min=x
            count=1
            first_min=i    
        elif(x==min):
            count+=1
    put(count)







start(solve)
