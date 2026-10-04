# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZMinmax14")
    b=get()
    min=float('inf')
    min_index=-1
    for i in range(10):
        a=get()
        if a>b and a<min:
            min=a
            min_index=i
    if min==float('inf'):
        min=-1.0
    put(min,min_index)
            







start(solve)
