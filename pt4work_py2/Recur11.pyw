from pt4 import *
def max(a,n):
    if n==1:
        return a[0]
    mx=max(a,n-1)
    if mx>a[n-1]:
        return mx
    else:
        return a[n-1]
def solve():
    task("Recur11")
    for _ in range(3):
        a=get_list()
        put(max(a,len(a)))







start(solve)
