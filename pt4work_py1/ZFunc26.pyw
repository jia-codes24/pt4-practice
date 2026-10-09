# Do NOT use lists and arrays!
from pt4 import *
def RectPS(x1, y1, x2, y2):
    a=abs(x1-x2)
    b=abs(y1-y2)
    S=a*b
    P=2*(a+b)
    return P,S

def solve():
    task("ZFunc26")
    x1, y1, x2, y2=get4()
    x3, y3, x4, y4=get4()
    x5, y5, x6, y6=get4()
    P1,S1=RectPS(x1, y1, x2, y2)
    P2,S2=RectPS(x3, y3, x4, y4)
    P3,S3=RectPS(x5, y5, x6, y6)
    put(P1,S1,P2,S2,P3,S3)








start(solve)
