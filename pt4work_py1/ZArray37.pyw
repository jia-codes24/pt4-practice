# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray37")
    a=get_list()
    count=0
    index=0
    while(index<len(a)-1):
        if(a[index]<a[index+1]):
            count+=1
            while(index<len(a)-1 and a[index]<a[index+1]):
                index+=1
        index+=1
    put(count)
    
        







start(solve)
