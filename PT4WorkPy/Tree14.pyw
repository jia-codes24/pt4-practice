from pt4 import *
def postfixwalk(p:Node):
    if not p:
        return
    postfixwalk(p.Left)
    postfixwalk(p.Right)
    put(p.Data)
def solve():
    task("Tree14")
    postfixwalk(get())







start(solve)
