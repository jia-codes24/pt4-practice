# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax11")
    N=get()
    min=float('inf')
    max=-float('inf')
    last_min=last_max=0
    for i in range(N):
        x=get()
        if(x<min):
            min=x
            last_min=i
        elif(x==min):
            last_min=i
        if(x>max):
            max=x
            last_max=i
        elif(x==max):
            last_min=i
    put(last_min if last_min>last_max else last_max)







start(solve)
