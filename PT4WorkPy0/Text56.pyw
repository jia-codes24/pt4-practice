from pt4 import *

def solve():
    task("Text56")
    f1=open(get(),"rb")
    f2=open(get(),"wb")
    s=set()
    for b in f1.read():
        if b not in (10,13):
            s.add(b)
    for b in sorted(s,reverse=True):
        f2.write(bytes([b])) 
    f1.close()
    f2.close()


 



start(solve)
