from pt4 import *

def solve():
    task("String26")
    n,s=get2()
    if len(s)<n:
        put((n-len(s))*'.'+s)
    else:
        put(s[-n:])







start(solve)
