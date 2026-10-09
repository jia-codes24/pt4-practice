from pt4 import *
from os.path import*
def solve():
    task("File5")
    name=get()
    if exists(name):
        put(getsize(name)//4)
    else:
        put(-1)
#c/c++ condition ? expression 1:experssion2
#python expression 1 if condition else experssion 2

#
#try:
    f=open(get())
    f.seek(0,2)
    put(f.tell()//4)
    f.close()
#except:
    put(-1)




start(solve)
