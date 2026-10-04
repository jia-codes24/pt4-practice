from pt4 import *
def com(n,k):
    global count
    count+=1
    if k==0 or k==n:
        return 1
    return com(n-1,k)+com(n-1,k-1)
def solve():
    global count
    task("Recur6")
    n=get()
    for _ in range(5):
        k=get()
        count=0
        put(com(n,k),count)





start(solve)
