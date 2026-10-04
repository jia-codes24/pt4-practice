from pt4 import *
from struct import*
import os
def solve():
    task("File25")
    f=open(get(),"r+b")
    #1
    size=8
    bs=f.read(size)
    while bs:
        x,=unpack("d",bs)[0]
        f2.write(pack('d',x*x))
        bs=f.read(size)
    f.close()
    f2.close()
    os.remove(f)
    os.rename(f2.name,f.name)
    #2
    f=open(get(),"r+b")
    size=8
    bs=f.read(size)
    while bs:
        x=unpack("d",bs)[0]
        f.seek(-size,1)
        f.write(pack('d',x*x))
        bs=f.read(size)
    f.close()
start(solve)
