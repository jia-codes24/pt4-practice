from pt4 import *
class intlistb:
    def __init__(self,barrier:Node,current:Node):
        self.__barrier =barrier
        self.__current=current
    def put(self):
        put(self.__current) 
    def insert_last(self,d:int):
        p=Node(d)
        p.Prev=self.__barrier.Prev
        p.Next=self.__barrier
        self.__barrier.Prev.Next=p
        self.__barrier.Prev=p
        self.__current=p
def solve():
    task("Dynamic74")
    b1=intlistb(get(),get())
    for _ in range(get()):
        b1.insert_last(get())
    b1.put()







start(solve)
