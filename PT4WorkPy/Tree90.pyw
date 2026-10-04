from pt4 import *
def sumlevel(node:Node,level:int):
    global levels
    if(len(levels)==level):
        levels.append(0)
    levels[level]+=node.Data
    current_child=node.Left
    while current_child:
        sumlevel(current_child,level+1)
        current_child=current_child.Right
def solve():
    global levels
    task("Tree90")
    levels=10*[0]
    







start(solve)
