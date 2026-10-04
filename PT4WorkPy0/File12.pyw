from pt4 import *
from struct import pack,unpack
def solve():
    task("File12")
    name=get()
    f=open(name,"rb")
    f1=open(get(),"wb")
    f2=open(get(),"wb")
    n=os.path.getsize(name)//4
    for i in range(n):
        b=f.read(4)
        x,=unpack("i",b)
        if(x%2==0):
            f1.write(pack("i",x))
        else:
            f2.write(pack("i",x))
    f.close()
    f1.close()
    f2.close()






start(solve)
