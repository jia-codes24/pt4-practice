from pt4 import *
def op(c):
    if c=='+':
        return -1
    if c=='-':
        return -2
    return -3
def new_node(x):
    p=Node(x)
    p.Left=None
    p.Right=None
    return p
def step_back():
    global k,s
    k-=1
    if(k>=0):
        return s[k]
    return '0'
def make_tree(c):
    if c.isdigit():
        return new_node(int(c))
    p=new_node(op(c))
    right=make_tree(step_back())
    left=make_tree(step_back())
    p.Left=left
    p.Right=right
    if not p:
        return
    return p
def solve():
    global k,s
    task("Tree78")
    s1=get()
    s=s1.split()
    k=len(s)
    put(make_tree(step_back()))








start(solve)
