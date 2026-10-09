# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax4")
    n=get()
    min=float('inf')
    index=0
    for i in range(n):
        a=get()
        if(a<min):
           min=a
           index=i
    put(index)
    






start(solve)
