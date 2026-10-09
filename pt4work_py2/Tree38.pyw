from pt4 import *
def swap(p:Node):
    if not p:
        return
    if p.Left and p.Right:
        p.Left.Data,p.Right.Data=p.Right.Data,p.Left.Data
    swap(p.Left)
    swap(p.Right)
def solve():
    task("Tree38")
    swap(get())







start(solve)
