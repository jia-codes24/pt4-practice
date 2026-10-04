from pt4 import *
from struct import *
def solve():
    task("File36")
    name=get()
    f=open(name,"r+b")
    size=os.path.getsize(name)
    n=size//4
    for i in range(n):
        f.seek(i*4)
        b=f.read(4)
       
        f.seek(0,2)
        f.write(b)   
    f.close







start(solve)
