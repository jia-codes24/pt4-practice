from pt4 import *
def op(p:Node):
    if p.Data==-1:
        return '+'
    elif p.Data==-2:
        return '-'
    elif p.Data==-3:
        return '*'
def treetostr(p:Node):
    if p.Data>=0:
        return str(p.Data)
    return '('+treetostr(p.Left)+op(p)+treetostr(p.Right)+')'
def solve():
    task("Tree80")
    put(treetostr(get()))





start(solve)
