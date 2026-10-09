from pt4 import *
def fib(n):
    global count
    count+=1
    if n==1 or n==2:
        return 1
    return fib(n-1)+fib(n-2)
def solve():
    global count
    task("Recur4")
    for _ in range(5):
        n=get()
        count=0
        put(fib(n),count)






start(solve)
