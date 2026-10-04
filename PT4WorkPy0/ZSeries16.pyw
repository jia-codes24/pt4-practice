# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZSeries16")
    last=-1
    number=-1
    K,a=get2()
    while a!=0:
        number+=1
        if  a>K:
            last=number
        a=get()
    put(last)
        

start(solve)
