from pt4 import *
import os
def solve():
    task("Text12")
    s1=get()
    name=get()
    f=open(name,"r")
    f2=open("temp","w")
    for s in f:
        if s=="\n":
            f2.write(s1+'\n')
        else:
            f2.write(s)
    f.close()
    f2.close()
    os.replace("temp",name)
    







start(solve)
