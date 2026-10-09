# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZSeries18")
    N=get()
    prev=None
    for _ in range(N):
        a=get()
        if a!=prev:
           put(a)
        prev=a
     







start(solve)
