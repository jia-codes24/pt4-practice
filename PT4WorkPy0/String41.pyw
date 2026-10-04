from pt4 import *

def solve():
    task("String41")
    s=get()
    n=0
    k=s.find(' ')
    while k!=-1:
        n+=1
        s=s[k:].lstrip()
        
    s=get()
    n=0
    word=s.spilt()
    put(len(word))







start(solve)
