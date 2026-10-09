# In ZArray65-ZArray115 tasks, use put(a) to output the resulting list a.
from pt4 import *

def solve():
    task("ZArray47")
    a=get_list()
    c=1
    for i in range(1,len(a)):
        #if a[i] not in a[:i]
        #put(len(set(get_list())))
        isfound=False
        for j in range(i):
            if a[i]==a[j]:
                isfound=True
        if not isfound:
            c+=1
        
    put(c)







start(solve)
