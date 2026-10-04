from pt4 import *

def solve():
    task("String18")
    s=get()
    res=''
    for ch in s:
        if('a'<=ch<='z'):
            res+=ch.upper()
        elif('A'<=ch<='Z'):
            res+=ch.lower()
        else:
            res+=ch
    put(res)     





start(solve)
