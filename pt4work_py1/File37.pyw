from pt4 import *
def solve():
    task("File37")
    name=get()
    f=open(name,"r+b")
    size=os.path.getsize(name)
    n=size//4
    
    for i in range(1,n+1):
        pos=size-i*4
        f.seek(pos,0)
        b=f.read(4)
        f.seek(0,2)
        f.write(b)
    f.close()
    





start(solve)
