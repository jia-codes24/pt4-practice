
from pt4 import *

def solve():
    task("ZMinmax21")
    n=get()
    min=float('inf')
    max=-float('inf')
    sum=0.0
    avg=0.0
    count_max=count_min=0
    for _ in range(n):
        a=get()
        sum+=a
        if(a<min):
            min=a
            count_min=1
        elif(a==min):
            count_min+=1
        if(a>max):
            max=a
            count_max=1
        elif(a==max):
            count_max+=1
    if(max!=min):sum=sum-max*count_max-min*count_min
    avg=sum/(n-count_min-count_max)
    put(avg)
start(solve)