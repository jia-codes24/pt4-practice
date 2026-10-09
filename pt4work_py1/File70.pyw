from pt4 import *
from os.path import*

def solve():
    task("File70")
    f=open(get(),"rb")
    f1=open(get(),"wb")
    size=80
    n=getsize(f.name)//size
    for i in range(1,n+1):
        f.seek(-size*i,2)
        str=f.read(80)
        s=str.decode()
        d,m,y=s.split('/')
        month=int(m)
        if month==12 or month==1 or month==2:
            f1.write(s.ljust(80).encode())
    f.close()
    f1.close()







start(solve)
