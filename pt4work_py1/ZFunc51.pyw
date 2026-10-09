# Do NOT use lists and arrays!
from pt4 import *
def IncTime(H, M, S, T):
    total = H * 3600 + M * 60 + S + T
    H = total // 3600
    total = total % 3600
    M = total // 60
    S = total % 60
    return H, M, S

def solve():
    task("ZFunc51")
    H, M, S, T = get4()
    H2, M2, S2 = IncTime(H, M, S, T)
    put(H2, M2, S2)








start(solve)
