# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray92")
    a=get_list()
    for i in range(len(a)-1,-1,-1):
        if a[i]%2!=0:
           a.pop(i)
    put(len(a),a)

#version2
def even(n):
    return n%2
a=list(filter(even,get_list()))
put(len(a),a)

#version3
a=list(filter(lambda n:n%2==0,get_list()))
    
 







start(solve)
