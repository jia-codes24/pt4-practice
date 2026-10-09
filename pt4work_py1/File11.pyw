from pt4 import *

def solve():
    task("File11")
    name=get()
    f=open(name,"rb")
    f1=open(get(),"wb")
    f2=open(get(),"wb")
    n=os.path.getsize(name)//8
    for i in range(1,n+1):
        b=f.read(8)
        if(i%2==1):
            f1.write(b)
        else:
            f2.write(b)
    f.close()
    f1.close()
    f2.close()
        



     


start(solve)
