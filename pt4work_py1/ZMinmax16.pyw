# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax16")
    N=get()
    min=float('inf')
    first_min=0
    for i in range(N):
        x=get()
        if (x<min):
            min=x
            first_min=i    
        
    put(first_min)







start(solve)
