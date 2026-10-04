# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax17")
    N=get()
    max=-float('inf')
    last_max=0
    for i in range(N):
        x=get()
        if (x>max):
            max=x
            last_max=i    
        elif(x==max):
            last_max=i 
    put(N-last_max-1)








start(solve)
