from pt4 import *
from struct import unpack
def read_i(f):
    b=f.read(4)
    if not b:
        return None
    x,=unpack('i',b)
    return x
def solve():
    task("File56")
    name=get()
    n=get()
    name_arch=get()
    fa=open(name_arch,"rb")
    f=open(name,"wb")
    index=0
    while True:
        m=read_i(fa)
        if m is None:
            break
        index+=1
        if index==n:
            for _ in range(m):
                f.write(fa.read(4))
            fa.close()
            f.close()
            return
        else:
            fa.seek(m*4,1)
    fa.close()
    f.close()







start(solve)
