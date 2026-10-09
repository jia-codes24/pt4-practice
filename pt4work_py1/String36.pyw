from pt4 import *

def solve():
    task("String36")
    s=get()
    s1=get()
    s2=get()
    pos=s.find(s1)
    if pos!=-1:
        put(s[:pos]+s2+s[(pos+len(s1)):])




start(solve)
