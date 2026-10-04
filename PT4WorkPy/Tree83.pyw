from pt4 import *
def mn(c):
    if c=='M':
        return -1
    return -2
def step_forward():
    global k,s
    k+=1
    if k<len(s):
        return s[k]
    return '0'
def new_node(x):
    p=Node(x)
    p.Left=None
    p.Right=None
    return p
def make_tree(c):
    if c.isdigit():
        return new_node(int(c))
    p=new_node(mn(c))
    step_forward()
    left=make_tree(step_forward())
    step_forward()
    right=make_tree(step_forward())
    step_forward()
    if not p:
        return 
    p.Left=left
    p.Right=right
    return p
def solve():
    global k,s
    task("Tree83")
    k=-1
    s=get()
    put(make_tree(step_forward()))







start(solve)
