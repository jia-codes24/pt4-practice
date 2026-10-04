from pt4 import *
import os
def solve():
    task("Text13")
    name=get()
    f1=open(name,"r")
    f2=open("temp","w")
    i=1
    for s in f1:
        if i!=1:
           f2.write(s) 
        i+=1
    f1.close()
    f2.close()
    os.replace("temp",name)







start(solve)
