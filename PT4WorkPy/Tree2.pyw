from pt4 import *
def node_count(root):
    if root==None:
        return 0
    return 1+node_count(root.Left)\
        +node_count(root.Right)
def solve():
    task("Tree2")








start(solve)
