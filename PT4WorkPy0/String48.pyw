from pt4 import *

def solve():
    task("String48")
    s=get()
    def change_word(word):
        first=word[0]
        last=word[1:].replace(first,'.')
        return first+last
    word=''
    res=''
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
