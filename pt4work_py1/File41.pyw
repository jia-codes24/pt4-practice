from pt4 import *
from os.path import*
from struct import pack,unpack
def solve():
    task("File41")
    name=get()
    f=open(name,'rb')
    temp_name=name+'.temp'
    f1=open(temp_name,'wb')
    
    size=os.path.getsize(name)
    n=size//4
    for _ in range(n):
        b=f.read(4)
        x,=unpack('i',b)
        if x>0:
            f1.write(pack('i',0))
            f1.write(pack('i',0))
            f1.write(pack('i',0))
        else:
            f1.write(pack('i',x))
    f.close()
    f1.close()
    
    f=open(name,"wb")
    f1=open(temp_name,"rb")
    while True:
        b=f1.read(4)
        if not b:
            break
        f.write(b)
    f.close()
    f1.close()





start(solve)
