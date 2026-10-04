# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax23")
    N = get()
    a1 = a2 = a3 = -float('inf')
    for _ in range(N):
        x = get()
        if x > a1:
            a3 = a2
            a2 = a1
            a1 = x
        elif x > a2:
            a3 = a2
            a2 = x
        elif x > a3:
            a3 = x
    put(a1, a2, a3)









start(solve)
