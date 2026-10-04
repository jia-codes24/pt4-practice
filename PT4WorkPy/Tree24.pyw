from pt4 import *
def odd_max(p:Node):
    global p_max
    global d_max
    if not p:
        return 
    odd_max(p.Left)
    d=p.Data
    if d%2!=0 and d>=d_max:
        p_max=p
        d_max=d
    odd_max(p.Right)
def solve():
    global p_max
    global d_max
    task("Tree24")
    p_max=None
    d_max=-100
    odd_max(get())
    put(p_max)







start(solve)
