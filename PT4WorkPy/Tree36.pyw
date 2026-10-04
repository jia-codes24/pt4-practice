from pt4 import *
def half(p:Node):
    if not p:
        return
    if p.Data%2==0:
        p.Data//=2
    half(p.Right)
    half(p.Left)
def solve():
    task("Tree36")
    half(get())







start(solve)
