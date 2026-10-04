# Do NOT use lists and arrays!
from pt4 import *
def DigitCS(K):
    C=0
    S=0
    while K>0:
        C+=1
        S+=K%10
        K=K//10
    return C,S

def solve():
    task("ZFunc27")
    K1,K2,K3,K4,K5=get5()
    put(DigitCS(K1),DigitCS(K2),DigitCS(K3),DigitCS(K4),DigitCS(K5))








start(solve)
