from pt4 import *
from os.path import*
from struct import*
def solve():
    task("File10")
    f1=open(get(),"rb")
    f2=open(get(),"wb")
    n=getsize(f1.name)
    for i in range(1,n+1):
        f1.seek(-4*i,2)
        k=unpack('i',f1.read(4))[0]
        f2.write(pack('i',k))
    






start(solve)
