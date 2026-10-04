from pt4 import *
from struct import pack
from os.path import getsize
def solve():
    task("File68")
    f=open(get(),"rb")
    f1=open(get(),"wb")
    f2=open(get(),"wb")
    size=getsize(f.name)
    n=size//80
   
    for i in range(n-1,-1,-1):
        f.seek(i*80)
        s=f.read(80).decode()
        d,m,y=s.split('/')
        f1.write(pack('i',int(m)))
        f2.write(pack('i',int(y)))        
        
        
   
    f.close()
    f1.close()
    f2.close()







start(solve)
