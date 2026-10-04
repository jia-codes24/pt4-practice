from pt4 import *
def find(tree:Node,d:int):
    global count
    if tree==None:
        return None
    count+=1
    if tree.Data==d:
        return tree
    if (tree.Data>d):
        return find(tree.Left,d)
    else:
        return find(tree.Right,d)
def solve():
    global count
    task("Tree59")
    count=0
    put(find(get(),get()),count)







start(solve)
