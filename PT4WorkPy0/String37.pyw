from pt4 import *

def solve():
    task("String37")
    s=get()
    s1=get()
    s2=get()
    pos=s.rfind(s1)
    if pos!=-1:
        s=s[:pos]+s2+s[pos+len(s1):]
    put(s)






start(solve)
