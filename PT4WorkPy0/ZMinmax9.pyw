# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax9")
    N=get()
    max=-float('inf')
    first_max=last_max=0
    for i in range(N):
        x=get()
        if(x>max):
            max=x
            first_max=last_max=i
        elif(x==max):
            last_max=i
    put(first_max,last_max)








start(solve)
