from pt4 import *

def solve():
    task("String14")
    s=get()
    count=0
    for letter in s:
        if('A'<=letter<='Z'):
            count+=1
    put(count)






start(solve)
