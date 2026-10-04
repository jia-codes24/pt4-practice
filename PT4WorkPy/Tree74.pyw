from pt4 import *
def step_back():
    global k
    k-=1
def step_forward():
    global k
    global s
    k+=1
    if k<=len(s):
        return s[k]
    return '0'
def add_node(c):
    p=Node(int(c))
    if step_forward()!='(':
        step_back()
        return p
    c=step_forward()
    if c!=',':
        p.Left=add_node(c)
        c=step_forward()
    if c==',':
        p.Right=add_node(step_forward())
        step_forward()
    return p
def solve():
    global s,k
    task("Tree74")
    s=get()
    k=-1
    put(add_node(step_forward(get())))







start(solve)
