# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZSeries13")
    sum=0
    a=get()
    while a!=0:
        if a>0 and a%2==0:
            sum+=a
        a=get()
    put(sum)
            
start(solve)
