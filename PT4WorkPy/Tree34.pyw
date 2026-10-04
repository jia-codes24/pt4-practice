from pt4 import *
def clonenode(p:Node):
    if not p:
        return None
    clone=Node()
    clone.Data=p.Data
    #clone=Node.for_tree(p.Data,clonenode(p.Left),clonenode(p.Right))
    clone.Left=clonenode(p.Left)
    clone.Right=clonenode(p.Right)
    return clone
def solve():
    task("Tree34")
    put(clonenode(get()))
    







start(solve)
