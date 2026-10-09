from pt4 import *
from struct import pack
def solve():
    task("File67")
    f=open(get(),"rb")
    f1=open(get(),"wb")
    f2=open(get(),"wb")
    b=f.read(80)
    while b:
        s=b.decode()
        d,m,y=s.split('/')
        f1.write(pack('i',int(d)))
        f2.write(pack('i',int(m)))        
        b=f.read(80)
    f.close()
    f1.close()
    f2.close()
    







start(solve)
