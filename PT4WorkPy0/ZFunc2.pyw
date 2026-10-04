# Do NOT use lists and arrays!
from pt4 import *
def RootCount(A,B,C):
        D=B*B-4*A*C
        if D<0:
            return 0
        elif D==0:
            return 1
        else :
            return 2
def solve():
    task("ZFunc2")
    A1 = float(get());B1 = float(get());C1 = float(get())
    A2 = float(get());B2 = float(get());C2 = float(get())
    A3 = float(get());B3 = float(get());C3 = float(get())
    put(RootCount(A1,B1,C1))
    put(RootCount(A2,B2,C2))
    put(RootCount(A3,B3,C3))
    
    
    








start(solve)
