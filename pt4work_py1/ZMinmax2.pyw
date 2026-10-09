# Do NOT use lists and arrays!
from pt4 import *
 
def solve():
    task("ZMinmax2")
    N=get()
    min=float('inf')
    for i in range(N):
        a,b=get2()
        s=a*b
        if s<min:
           min=s
    put(min)           







start(solve)
