from pt4 import *
from math import sqrt
def solve():
    task("Text42")
    a=get();b=get()
    n=get()
    h=(b-a)/n
    name=get()
    f=open(name,"w")
    for i in range(n+1):
        x=a+h*i
        f.write(f"{x:10.4f}{sqrt(x):15.8f}\n")
    f.close()






start(solve)
