from pt4 import *
def double(p):
    if not p:
        return 
    p.Data*=2
    double(p.Right)
    double(p.Left)
def solve():
    task("Tree35")
    double(get())
    
    







start(solve)
