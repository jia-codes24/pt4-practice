# Do NOT use lists and arrays!
from pt4 import *
def TrangleP(a,h):
    b=((a/2.0)**2+h**2)**0.5
    return a+b*2.0
def solve():
    task("ZFunc5")
    a1,h1=get2()
    a2,h2=get2()
    a3,h3=get2()
    put(TrangleP(a1,h1),TrangleP(a2,h2),TrangleP(a3,h3))








start(solve)
