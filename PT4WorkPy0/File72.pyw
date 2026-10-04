from pt4 import *

def solve():
    task("File72")
    f=open(get(),"rb")
    b=f.read(80)
    best_str=""
    best=None
    while b:
        s=b.decode().strip()
        d,m,y=s.split('/')
        day=int(d)
        month=int(m)
        year=int(y)
        if 9<=month<=11:
            t=(y,m,d)
            if best is None or t>best:
                best=t
                best_str=f"{day:02d}/{month:02d}/{year:04d}"
        b=f.read(80)
    f.close()
    put(best_str)




start(solve)
