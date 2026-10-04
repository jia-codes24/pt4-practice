from pt4 import *
class IntStack:
    def __init__(self, top):
       self.__top = top
    def push(self, d):
       self.__top = Node(d, self.__top)
    def put(self):
        put(self.__top)
def solve():
    task("Dynamic11")
    s = IntStack(get())
    for i in range(get()):
        s.push(get())
    s.put()







start(solve)
