from pt4 import *
def max_sum(node:Node):
    global maxs,max_node
    if node==None:
        return
    s=0
    currentchild=node.Left
    while currentchild:
        s+=currentchild.Data
        max_sum(currentchild)
        currentchild=currentchild.Right
    if s>=maxs:
        maxs=s
        max_node=node
def solve():
    global maxs,max_node
    task("Tree96")
    maxs=-100
    max_node=None
    max_sum(get())
    put(max_node)







start(solve)
