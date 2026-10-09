from pt4 import *

def solve():
    task("Text55")
    name1,name2=get2()
    f1=open(name1,"rb")
    f2=open(name2,"wb")
    s=set()
    for b in f1.read():
        if b not in(10,13):
            s.add(b)
    for b in sorted(s):
        f2.write(bytes([b])) 
    f1.close()
    f2.close()
            
    







start(solve)
