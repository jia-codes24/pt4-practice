from pt4 import *

def solve():
    task("String16")
    s=get()
    res=''
    for letter in s:
        if('A'<=letter<='Z'):
            res+=letter.lower()
        else:
            res+=letter
    put(res)






start(solve)
