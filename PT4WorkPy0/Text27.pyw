from pt4 import *
import os
def solve():
    task("Text27")
    k=get()
    name=get()
    f1=open(name,"r")
    f2=open("temp","w")
    skip=False
    indent="     "
    count=0
    for s in f1:
        if s=='\n':
            f2.write(s)
        else:
            if s.startswith(indent):
                count+=1
                skip=(count==k)
            if skip==False:
                f2.write(s)
    f1.close()
    f2.close()
    os.replace("temp",name)
    
            
start(solve)
