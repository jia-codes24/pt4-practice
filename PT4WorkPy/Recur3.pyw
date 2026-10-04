from pt4 import *
def powern(x,n):
    if n==0:
        return 1.0
    if n>0:
        if n%2==0:
            y=powern(x,n/2)
            return y*y
        return x*powern(x,n-1)
    return 1/powern(x,-n)
def solve():
    task("Recur3")
    x=get()
    for _ in range(5):
        n=get()
        put(powern(x,n))




start(solve)
