from pt4 import *
from struct import pack
def solve():
    task("File40")
    name=get()
    f=open(name,"rb")
    f_t=open("temp","wb")
    size=os.path.getsize(name)
    n=size//4
    for i in range(1,n+1):
        b=f.read(4)
        if(i%2==0):
            f_t.write(pack("i",0))
            f_t.write(pack("i",0))
        else:
            f_t.write(b)
    f.close()
    f_t.close()
    os.replace("temp",name)
        







start(solve)
