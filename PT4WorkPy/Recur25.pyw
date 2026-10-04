from pt4 import *
def step(n0,k0):
    global s
    s+=str(k0)
    if n0==n:
        f.write(s+"\n")
    else:
        for i in range(k):
            step(n0+1,i)
    s=s[:-1]
def solve():
    global s,n,f,k
    task("Recur25")
    s=""
    n,k,name=get3()
    f=open(name,"w")
    step(0,0)
    f.close()







start(solve)
