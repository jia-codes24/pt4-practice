from pt4 import *
s=""
def step(n0,k0,w0):
    global s
    s+=str(k0)
    if n0==n:
        if w0==0:
            f.write(s+"\n")
    else:
        if s[-1]!="A":
            step(n0+1,"A",w0+1)
        if s[-1]!="B":   
            step(n0+1,"B",w0)
        if s[-1]!="C":
           step(n0+1,"C",w0-1)
    s=s[:-1]
def solve():
    global n,f
    task("Recur30")
    n,name=get2()
    f=open(name,"w")
    step(0,"D",0)
    f.close()







start(solve)
