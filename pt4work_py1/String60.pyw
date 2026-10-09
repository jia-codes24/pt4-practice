from pt4 import *

def solve():
    task("String60")
    s = get()
    part=s.split('\\')
    dirs=part[1:-1]
    if(len(dirs)==0):
        put('\\')
    else:
        first_dirs=dirs[0]
        put(first_dirs)
    







start(solve)
