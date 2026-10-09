from pt4 import *

def solve():
    task("String59")
    s=get()
    last_dot=s.rfind('.')
    if (last_dot!=-1):
        put(s[last_dot+1:])
    else:
        put('')
    







start(solve)
