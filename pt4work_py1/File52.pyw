from pt4 import *
from struct import pack,unpack
from os.path import*
def solve():
    task("File52")
    s0=get()
    n=get()
    names=[get() for _ in range(n)]
    f=open(s0,"wb")
    f.write(pack('i',n))
    size=[]
    for name in names:
        m=os.path.getsize(name)//4
        size.append(m)
        f.write(pack('i',m))
    for name,m in zip(names,size):
        f_t=open(name,'rb')
        for _ in range(m):
            f.write(f_t.read(4))
        f_t.close()  
    f.close()


   

start(solve)
