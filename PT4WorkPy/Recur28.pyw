from pt4 import *
s=""
def step(n0,k0,w0):
    global s
    s+=str(k0)
    if w0<0:   
        s=s[:-1]    
        return 
    if n0==n: 
           f.write(s+"\n")
    else:
        step(n0+1,'A',w0+1)
        step(n0+1,'B',w0-1)
    s=s[:-1]
def solve():
    global n,f
    task("Recur28")
    n,name=get2()
    f=open(name,"w")
    step(0,'C',0)
    f.close()







start(solve)
