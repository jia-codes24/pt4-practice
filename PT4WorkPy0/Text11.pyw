from pt4 import *
import os
def solve():
    task("Text11")
    name=get()
    f1=open(name,"r")
    f2=open("temp","w")
    for s in f1:
        if s=="\n":
            f2.write(s)
        f2.write(s)
    f1.close()
    f2.close()
    os.replace("temp",name)
    







start(solve)
