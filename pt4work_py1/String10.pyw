from pt4 import *

def solve():
    task("String10")
    #version1
    put(get()[::-1])
    
    #version2
    s=get()
    s1=""
    for i in range(len(s)):
        s1+=s[len(s)-i-1]
    put(s1)
    
    #version3
    s=get()
    s1=""
    for c in s:
        s1=c+s1
    put(s1)
    
    #version4
    s=list(get())
    s.reverse()
    put("".join(s))
    






start(solve)
