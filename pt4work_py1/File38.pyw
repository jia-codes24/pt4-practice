from pt4 import *

def solve():
    task("File38")
    name=get()
    f=open(name,"rb")
    f_t=open("temp","wb")
    size=os.path.getsize(name)
    n=size//4
    for i in range(n):
        b=f.read(4)
        if(i%2!=0):
            f_t.write(b)
        else:
            f_t.write(b)
            f_t.write(b)
    f.close()
    f_t.close()
    os.replace("temp",name)







start(solve)
