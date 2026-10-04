from pt4 import *
def op(c):
    if c=='+':
        return -1
    if c=='-':
        return -2
    else:
        return -3
def new_node(x):
    p=Node(x)
    p.Left=None
    p.Right=None
    return p
def step_forward():
    global k,s
    k+=1
    if k<len(s):
        return s[k]
    return '0'
def make_tree(c):
    if c.isdigit():
        return new_node(int(c))
    p=new_node(op(c))
    left=make_tree(step_forward())
    right=make_tree(step_forward())
    if not p:
        return
    p.Left=left
    p.Right=right
    return p
def solve():
    global k,s
    task("Tree77")
    s1=get()
    k=-1
    s=s1.split()
    put(make_tree(step_forward()))







start(solve)
