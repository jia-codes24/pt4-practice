from pt4 import *

def solve():
    task("Dynamic56")
    p1 = get()
    p2 = get()
    n = 0
    tmp = p1
    while True:
        n += 1
        if tmp == p2:
            break
        tmp = tmp.Next
    mid = n // 2
    tmp = p1
    for _ in range(mid - 1):
        tmp = tmp.Next
    p3 = tmp         
    p4 = tmp.Next     
    first1 = p1
    last1 = p3
    first2 = p4
    last2 = p2
    last1.Next = first1
    first1.Prev = last1
    last2.Next = first2
    first2.Prev = last2
    put(p3)
    put(p4)

start(solve)
