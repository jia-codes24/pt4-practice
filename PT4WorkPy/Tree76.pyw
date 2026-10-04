from pt4 import *
def val(c):
    if c=='+':
        return -1
    elif c=='-':
        return -2
    else:
        return -3
def next_step():
    global k,s
    k+=1
    if k<len(s):
        return s[k]
    return '0'
def new_node(x):
    q=Node()
    q.Data=x
    q.Left=None
    q.Right=None
    return q
def make_tree(c):
    if c.isdigit():
        return new_node(int(c))
    left=make_tree(next_step())
    op=next_step()
    right=make_tree(next_step())
    next_step()
    p=new_node(val(op))
    if not p:
        return
    p.Left=left
    p.Right=right
    return p
def solve():
    global k,s
    task("Tree76")
    s=get()
    k=-1
    put(make_tree(next_step()))




start(solve)
