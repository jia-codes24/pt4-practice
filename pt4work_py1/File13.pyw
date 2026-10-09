from pt4 import *
from struct import unpack,pack
def solve():
    task("File13")
    name=get()
    f1=open(name,"rb")
    f2=open(get(),"wb")
    f3=open(get(),"wb")
    size=os.path.getsize(name)
    n=size//4
    arr=[]
    for _ in range(n):
        b=f1.read(4)
        x,=unpack("i",b)
        arr.append(x)
        
    for x in reversed(arr):
            if(x>0):
                f2.write(pack("i",x))
            else:
                f3.write(pack("i",x))
    f1.close()
    f2.close()
    f3.close()




start(solve)
