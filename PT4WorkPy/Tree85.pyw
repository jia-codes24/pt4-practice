from pt4 import *
def op(p:Node):
    if p.Data==-1:
        return 'M'
    return 'm'
def make_str(p:Node):
    if p.Data>=0:
        return str(p.Data)
    return op(p)+'('+make_str(p.Left)+','+make_str(p.Right)+')'
def solve():
    task("Tree85")
    put(make_str(get()))






start(solve)
