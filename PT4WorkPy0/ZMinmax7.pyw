# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax7")
    N=get()
    max=-float('inf')
    min=float('inf')
    first_max=last_min=0
    for i in range(N):
        x=get()
        if (x>max):
            max=x
            first_max=i
        if (x<min):
            min=x
            last_min=i
        elif(x==min):
            last_min=i
    put(first_max,last_min)
        







start(solve)
