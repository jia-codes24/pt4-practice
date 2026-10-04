from pt4 import *

def solve():
    task("File69")
    f=open(get(),"rb")
    f1=open(get(),"wb")
    b=f.read(80)
    while b:
        s=b.decode().strip()
        d,m,y=s.split('/')
        month=int(m)
        if month==6 or month==7 or month==8:
            f1.write(s.ljust(80).encode())
        b=f.read(80)
    f.close()
    f1.close()





start(solve)
