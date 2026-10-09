from pt4 import *
class intlistb:
    def __init__(self,barrier:Node,current:Node):
        self.__barrier=barrier
        self.__current=current
    def put(self):
        put(self.__current) 
    def insert_before(self,d:int):
        p=Node(d)
        p.Prev=self.__current.Prev
        p.Next=self.__current
        self.__current.Prev.Next=p
        self.__current.Prev=p
        self.__current=p
def solve():
    task("Dynamic76")
    b1=intlistb(get(),get())
    for _ in range(5):
        b1.insert_before(get())
    b1.put()







start(solve)
