# Do NOT use lists and arrays!
from pt4 import *

def Leng(xA, yA, xB, yB):
    return ((xA - xB) ** 2 + (yA - yB) ** 2) ** 0.5

def solve():
    task("ZFunc56")
    xA, yA, xB, yB = get4()
    xC, yC, xD, yD = get4()
    put(Leng(xA, yA, xB, yB),
        Leng(xA, yA, xC, yC),
        Leng(xA, yA, xD, yD))







start(solve)
