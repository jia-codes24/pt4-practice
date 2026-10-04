from pt4 import *

def solve():
    task("Text26")
    name=get()
    f=open(name,"r")
    count=0
    indent="     "
    for s in f:
        if(s.strip(" ")!=" " and s.startswith(indent)):
            count+=1
    f.close()
    put(count)
    






start(solve)
