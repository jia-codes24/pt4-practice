# Do NOT use lists and arrays!
from pt4 import *

def solve():
    task("ZFunc1")
    def Sign(X):
        return -1 if X<0 else(1 if X>0 else 0)    
    a,b=get2()
    put(Sign(a)+Sign(b))







start(solve)
