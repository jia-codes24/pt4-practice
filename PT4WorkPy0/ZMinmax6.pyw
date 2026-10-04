# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax6")
    n=get()
    max=-float('inf')
    min=float('inf')
    index_min=0
    index_max=0
    for i in range(n):
        a=get()
        if(a<min):
            min=a
            index_min=i
        if(a>max):
            max=a
            index_max=i
        elif(a==max):
             index_max=i
    put(index_min)
    put(index_max)
start(solve)
