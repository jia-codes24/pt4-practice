# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax3")
    N=get()
    max=-float('inf')
    for i in range(N):
        a,b=get2()
        p=2*(a+b)
        if p>max:
           max=p
    put(max)






start(solve)
