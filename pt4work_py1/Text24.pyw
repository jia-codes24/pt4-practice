from pt4 import *

def solve():
    task("Text24")
    name=get()
    f=open(name,"r")
    count=0
    inpara=False
    for s in f:
        if s!='\n':
           if inpara==False:
               count+=1
               inpara=True
        else:
            inpara=False
    f.close()
    put(count)                
                
            



start(solve)
