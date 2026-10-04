from pt4 import *
from struct import pack
def solve():
    task("File55")
    name0=get()
    n=get()
    names=[get() for _ in range(n)]
    f_out=open(name0,"wb")
    for name in names:
        size=os.path.getsize(name)
        count=size//4
        f_out.write(pack("i",count))
        f_in=open(name,"rb")
        for _ in range(count):
            b=f_in.read(4)
            f_out.write(b)
        f_in.close()
    f_out.close()




start(solve)
