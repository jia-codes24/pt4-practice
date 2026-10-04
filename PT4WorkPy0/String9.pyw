from pt4 import *

def solve():
    task("String9")
    n,c1,c2=get3()
    s=""
    for _ in range(n//2):
        s+=c1
        s+=c2
    put(s)
    #version2
    #n,c1,c2=get3()
    #put(n//2*(c1+c2))
    
    #version3
    put(get()//2*(get()+get()))








start(solve)
