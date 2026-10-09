# Do NOT use lists and arrays!
from pt4 import *
def RingS(R1,R2):
    PI=3.14
    return PI*R1*R1-PI*R2*R2

def solve():
    task("ZFunc4")
    R1A,R2A=get2()
    R1B,R2B=get2()
    R1C,R2C=get2()
    put(RingS(R1A,R2A),RingS(R1B,R2B),RingS(R1C,R2C))







start(solve)
