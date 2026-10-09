from pt4 import *

def solve():
    task("File71")
    f = open(get(), "rb")
    best=None
    best_str=""
    b=f.read(80)
    while b:
        s=b.decode().strip()
        d,m,y=s.split('/')
        day=int(d)
        month=int(m)
        year=int(y)
        if(3<=month<=5):
            t=(y,m,d)
            if best==None or best>t :
                best=t
                best_str=f"{day:02d}/{month:02d}/{year:04d}"
        b=f.read(80)        
    f.close()
    put(best_str)           






start(solve)
