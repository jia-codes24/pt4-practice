from pt4 import *
from struct import unpack
def read_i(f):
    b=f.read(4)
    if not b:
        return None
    x,=unpack('i',b)
    return x
def solve():
    task("File53")
    name=get()
    k=get()
    arch=get()
    fa=open(arch,"rb")
    f=open(name,"wb")
    count_f=read_i(fa)
    sizes=[read_i(fa) for _ in range(count_f)]
    if k>count_f:
        fa.close()
        f.close()
        return
    
    skip=sum(sizes[:k-1])
    fa.seek(skip*4,1)
    
    m=sizes[k-1]
    for _ in range(m):
        f.write(fa.read(4))
    fa.close()
    f.close()
    
    
    
    

    








start(solve)
