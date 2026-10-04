from pt4 import *
def walk(node:Node):
    global wrong_node,prev_node_value
    if node==None:
        return 
    walk(node.Left)
    if wrong_node==None:
        return
    if node.Data<prev_node_value:
        wrong_node=node
        return
    prev_node_value=node.Data
    walk(node.Right)
def solve():
    global wrong_node,prev_node
    task("Tree57")
    wrong_node=None
    prev_node_value=0
    walk(get())
    put(wrong_node)







start(solve)
