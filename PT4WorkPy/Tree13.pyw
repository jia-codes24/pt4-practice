from pt4 import *
def prefixwalk(p:Node):
    if not p:
        return
    put(p.Data)
    prefixwalk(p.Left)
    prefixwalk(p.Right)
def solve():
    task("Tree13")
    prefixwalk(get())







start(solve)
