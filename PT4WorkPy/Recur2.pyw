from pt4 import *
def fact2(n):
    if n==1 or n==2:
        return float(n)
    return n*fact2(n-2)
def solve():
    task("Recur2")
    for _ in range(5):
        put(fact2(get()))
        







start(solve)
