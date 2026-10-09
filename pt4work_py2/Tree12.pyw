from pt4 import *
def infixwalk(p:Node):
    if not p:
        return
    infixwalk(p.Left)
    put(p.Data)
    infixwalk(p.Right)
def solve():
    task("Tree12")
    infixwalk(get())







start(solve)
