from pt4 import *

def solve():
    task("String58")
    s=get()
    last_back=s.rfind('\\')
    last_dot=s.rfind('.')
    if (last_back!=-1 and last_dot!=-1 and last_dot>last_back):
        put(s[last_back+1:last_dot])
    if (last_back!=-1 and last_dot<=last_back):
        put(s[last_back+1:])
    



start(solve)
