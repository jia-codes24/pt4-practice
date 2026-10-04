# Do NOT use lists and arrays!
from pt4 import *
def CircleS(R):
    PI=3.14
    return PI*R*R
def solve():
    task("ZFunc3")
    r1,r2,r3=get3()
    put(CircleS(r1),CircleS(r2),CircleS(r3))







start(solve)
