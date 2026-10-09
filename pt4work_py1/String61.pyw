from pt4 import *

def solve():
    task("String61")
    s=get()
    last=s.split('\\')
    dirst=last[1:-1]
    if(len(dirst)==0):
        put('\\')
    else:
        put(dirst[-1])








start(solve)
