# Do NOT use lists and arrays!
from pt4 import *
def Mean(X,Y):
    A=(X+Y)/2
    G=(X*Y)**0.5
    
    return A,G

def solve():
    task("ZFunc24")
    A,B,C,D=get4()
    put(Mean(A,B),Mean(A,C),Mean(A,D))







start(solve)
