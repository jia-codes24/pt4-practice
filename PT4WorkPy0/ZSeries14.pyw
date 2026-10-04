# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZSeries14")
    K=get()
    count=0
    a=get()
    while a!=0:
        if a<K:
            count+=1
        a=get()
    put(count)
    






start(solve)
