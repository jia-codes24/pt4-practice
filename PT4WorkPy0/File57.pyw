from pt4 import *
from struct import unpack,pack
def read_i(f):
    b=f.read(4)
    if not b:
        return None
    x,=unpack('i',b)
    return x
def solve():
    task("File57")
    name1=get()
    name2=get()
    name_arch=get()
    fa=open(name_arch,"rb")
    f1=open(name1,"wb")
    f2=open(name2,"wb")
    
    while True:
        m=read_i(fa)
        if m is None:
            break
        if m<=0:
            continue
        first=read_i(fa)
        fa.seek((m-2)*4,1)
        last=read_i(fa)
        
        f1.write(pack('i',first))
        f2.write(pack('i',last))
    fa.close()
    f1.close()
    f2.close()
    







start(solve)
