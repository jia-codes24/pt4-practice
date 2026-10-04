# Do NOT use lists and arrays!
from pt4 import *
def DigitN(K,N):
    for i in range(N-1):
        K//=10
    if K==0:
        return -1
    else:
        return K%10
def solve():
    task("ZFunc15")
    K1,K2,K3,K4,K5=get5()
    put(DigitN(K1,1),DigitN(K1,2),DigitN(K1,3),DigitN(K1,4),DigitN(K1,5))
    put(DigitN(K2,1),DigitN(K2,2),DigitN(K2,3),DigitN(K2,4),DigitN(K2,5))
    put(DigitN(K3,1),DigitN(K3,2),DigitN(K3,3),DigitN(K3,4),DigitN(K3,5))
    put(DigitN(K4,1),DigitN(K4,2),DigitN(K4,3),DigitN(K4,4),DigitN(K4,5))
    put(DigitN(K5,1),DigitN(K5,2),DigitN(K5,3),DigitN(K5,4),DigitN(K5,5))






start(solve)
