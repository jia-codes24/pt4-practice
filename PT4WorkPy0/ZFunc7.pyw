# Do NOT use lists and arrays!
from pt4 import *
def Calc(A,B,Op):
    if Op==1:
        return A-B
    elif Op==2:
        return A*B
    elif Op==3:
        return A/B
    else:
        return A+B
def solve():
    task("ZFunc7")
    A,B=get2()
    N1,N2,N3=get3()
    put(Calc(A,B,N1),Calc(A,B,N2),Calc(A,B,N3))








start(solve)
