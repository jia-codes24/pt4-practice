from pt4 import *

def solve():
    task("File63")
    k=get()
    f=open(get(),"rb")
    f1=open(get(),"wb")
    f2=open(get(),"wb")
    str=f.read(80)
    while str:
        s=str.decode().rstrip()
        str=f.read(80)
        
    
    f.close()
    f1.close()
    f2.close()
    







start(solve)
