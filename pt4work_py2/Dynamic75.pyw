from pt4 import *
class intlistb:
    def __init__(self,barrier:Node,current:Node):
        self.__barrier =barrier
        self.__current=current
    def put(self):
        put(self.__current) 
    def insert_first(self,d:int):
        p=Node(d)
        p.Prev=self.__barrier
        p.Next=self.__barrier.Next
        self.__barrier.Next.Prev=p
        self.__barrier.Next=p
        self.__current=p
def solve():
    task("Dynamic75")
    b1=intlistb(get(),get())
    for _ in range(get()):
        b1.insert_first(get())
    b1.put()
  






start(solve)
