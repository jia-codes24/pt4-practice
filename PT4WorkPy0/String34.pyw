from pt4 import *

def solve():
    task("String34")
    s,s0=get2()
    k=s.rfind(s0)
    if(k>-1):
       s=s[:k]+s[k+len(0):]
    put(s)
    







start(solve)
