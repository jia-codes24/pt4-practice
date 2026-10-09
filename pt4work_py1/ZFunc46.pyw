# Do NOT use lists and arrays!
from pt4 import *
def GCD2(A, B):
    while B!=0:
        A,B=B,A%B
    return A
def solve():
    task("ZFunc46")
    A,B,C,D=get4()
    put(GCD2(A,B),GCD2(A,C),GCD2(A,D))








start(solve)
