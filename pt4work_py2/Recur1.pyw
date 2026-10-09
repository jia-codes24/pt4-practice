from pt4 import *
def fact(n):
    if n==1 or n==-1:
        return 1.0
    return n*fact(n-1)
def solve():
    task("Recur1")
    for _ in range(5):
        put(fact(get()))






start(solve)
