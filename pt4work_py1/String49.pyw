from pt4 import *

def solve():
    task("String49")
    s=get()
    def change_word(w):
        last=w[-1]
        first=w[:-1].replace(last,'.')
        return first+last
    res=''
    word=''
    for ch in s:
        if(ch!=' '):
             word+=ch
        else:
            if word:
                res+=change_word(word)
                word=''
            res+=ch
    if word:
        res+=change_word(word)
    put(res)






start(solve)
