from pt4 import *

def solve():
    task("String13")
    s=get()
    count=0
    for ch in s:
        if('0'<=ch<='9'):
            count+=1
    put(count)
            


start(solve)
