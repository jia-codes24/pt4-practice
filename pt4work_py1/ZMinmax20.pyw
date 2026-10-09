# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax20")
    N=get()
    min=float('inf')
    max=-float('inf')
    count_min=0
    count_max=0
    
    for i in range(N):
        x=get()
        if(x<min):
            min=x
            count_min=1
        elif(x==min):
            count_min+=1
        if(x>max):
            max=x
            count_max=1
        elif(x==max):
            count_max+=1
    total=count_min if min==max else(count_min+count_max)
    put(total)







start(solve)
