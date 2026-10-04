from pt4 import *
def op(d:int)->str|None:
    if d==-1:
        return '+'
    if d==-2:
        return '-'
    if d==-3:
        return '*'
def pre(node:Node)->str:
    if node.Data>=0:
        return str(node.Data)
    return op(node.Data)+' '+pre(node.Left)+' '+pre(node.Right)
def solve():
    task("Tree81")
    put(pre(get()))







start(solve)
