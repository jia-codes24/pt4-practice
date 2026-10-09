# Do NOT use lists and arrays!
from pt4 import *
def TimeToHMS(T):
    H = T // 3600
    T = T % 3600
    M = T // 60
    S = T % 60
    return H, M, S

def solve():
    task("ZFunc50")
    T1, T2, T3, T4, T5 = get5()
    H1, M1, S1 = TimeToHMS(T1)
    H2, M2, S2 = TimeToHMS(T2)
    H3, M3, S3 = TimeToHMS(T3)
    H4, M4, S4 = TimeToHMS(T4)
    H5, M5, S5 = TimeToHMS(T5)
    put(H1, M1, S1, H2, M2, S2, H3, M3, S3, H4, M4, S4, H5, M5, S5)
    

start(solve)

