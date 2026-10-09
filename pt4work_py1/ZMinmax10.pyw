# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax10")
    N=get()
    min=-float('inf')
    max=float('inf')
    first_min=first_max=0
    for i in range(N):
        x=get()
        if(x<min):
            min=x
            first_min=i
        if(x>max):
            max=x
            first_max=i
    put(first_min if first_min<first_max else first_max)






start(solve)
