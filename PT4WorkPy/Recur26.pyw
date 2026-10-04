from pt4 import *
s=""
def step(n0,k0):
    global s
    s+=str(k0)
    if n0==n:
        f.write(s+"\n")
    else:
        for i in range(k):
            if(s[-1]!=str(i+1)):
               step(n0+1,i+1)
    s=s[:-1]
def solve():
    global n,k,f
    task("Recur26")
    n,k,name=get3()
    f=open(name,"w")
    step(0,0)
    f.close()
start(solve)
