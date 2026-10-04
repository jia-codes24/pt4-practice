# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax8")
    N=get()
    min=float('inf')
    first_min=last_min=0
    for i in range(N):
        x=get()
        if(x<min):
            min=x
            first_min=last_min=i
        elif(x==min):
            last_min=i
    put(first_min,last_min)







start(solve)
