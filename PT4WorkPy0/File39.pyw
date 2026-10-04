from pt4 import *
from os.path import*
from struct import pack,unpack
def solve():
    task("File39")
    name=get()
    f=open(name,'r+b')
    tmp_name = name + ".tmp"
    f_tmp = open(tmp_name, "wb")
    size=os.path.getsize(name)
    n=size//4
    for i in range(1, n + 1):
        b = f.read(4)
        x, = unpack("i", b)
        if 5<=x<=10:        
            f_tmp.write(pack("i", x))
            f_tmp.write(pack("i", x))
        else:                
            f_tmp.write(pack("i", x))

    f.close()
    f_tmp.close()

    f = open(name, "wb")
    f_tmp = open(tmp_name, "rb")

    while True:
        b = f_tmp.read(4)
        if not b:
            break
        f.write(b)

    f.close()
    f_tmp.close()








start(solve)
