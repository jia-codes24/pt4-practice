from pt4 import *
from struct import unpack,pack
def read_i(f):
    b=f.read(4)
    if not b:
        return None
    x,=unpack('i',b)
    return x
def solve():
    task("File54")
    name=get()
    name_arch=get()
    fa=open(name_arch,"rb")
    f=open(name,"wb")
    
    count_f=read_i(fa)
    sizes=[read_i(fa)for _ in range(count_f)]
    for size in sizes:
        sum=0
        for _ in range(size):
            x=read_i(fa)
            sum+=x
        avg=sum/size
        f.write(pack('d',avg))
    f.close()
    fa.close()
        






start(solve)
