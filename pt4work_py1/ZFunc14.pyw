# Do NOT use lists and arrays!
from pt4 import *
def DigitN(K,N):
    count=0
    while K>0:
        count+=1
        K=K//10
         
    return count
def solve():
    task("ZFunc14")
    K1,K2,K3,K4,K5=get5()
    put(DigitN(K1),DigitN(K2),DigitN(K3),DigitN(K4),DigitN(K5))








start(solve)
