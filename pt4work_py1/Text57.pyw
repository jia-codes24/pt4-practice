from pt4 import *
from struct import pack
def solve():
    task("Text57")
    f=open(get(),"r",encoding="utf-8")
    out=open(get(),"wb")
    count=[0]*26
    for line in f:
        for c in line:
            if 'a'<=c<='z':
                count[ord(c)-ord('a')]+=1
    for i in range(26):
        if count[i]>0:
            s=f"{chr(ord('a')+i)}-{count[i]}"
            b=s.encode("ascii")
            out.write(b)
            out.write(b"\x00"*(80-len(b)))
    f.close()
    out.close()







start(solve)
