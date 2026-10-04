# Do NOT use lists and arrays!
from pt4 import *

def IsPalindrome(K):
    rev=0
    temp=K
    while temp>0:
        rev=rev*10+temp%10
        temp=temp//10
    return rev==K
def solve():
    task("ZFunc16")
    count=0
    for i in range(10):
        K=get()
        if(IsPalindrome(K)):
            count+=1
    put(count)





start(solve)
