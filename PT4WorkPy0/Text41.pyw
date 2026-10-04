from pt4 import *
from struct import unpack
def solve():
    task("Text41")
    name1,name2,name3,name4=get4()
    f1=open(name1,"rb");f2=open(name2,"rb");f3=open(name3,"rb");f4=open(name4,"w")
    while True:
        a=f1.read(4);b=f2.read(4);c=f3.read(4)
        if not b:
            break
        x,=unpack("i",a); y,=unpack("i",b);z,=unpack("i",c)
        f4.write(f"|{x:<20d}{y:<20d}{z:<20d}|\n")
    f1.close(); f2.close(); f3.close(); f4.close()
    
            
        
start(solve)
