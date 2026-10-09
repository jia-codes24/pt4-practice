from pt4 import *
from math import sin,cos
def solve():
    task("Text43")
    a=get();b=get();n=get()
    h=(b-a)/n
    name=get()
    f=open(name,"w")
    for i in range(n+1):
       x=a+h*i
       f.write(f"{x:8.4f}{sin(x):12.8f}{cos(x):12.8f}\n")
    f.close()






start(solve)
