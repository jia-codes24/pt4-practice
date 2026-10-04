from pt4 import *

def solve():
    task("String15")
    s=get()
    ord_start_cap=ord('A')
    ord_end_cap=ord('Z')
    for c in s:
        if(ord_start_cap<=ord(c.upper())and ord(c.upper()<=ord_end_cap)):
            k+=1
            







start(solve)
