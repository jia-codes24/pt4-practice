from pt4 import *
class intlistb:
    def __init__(self,barrier:Node,current:Node):
        self.__barrier=barrier
        self.__current=current
    def put(self):
        put(self.__current) 
    def insert_after(self,d:int):
        p=Node(d)
        p.Prev=self.__current
        p.Next=self.__current.Next
        self.__current.Next.Prev=p
        self.__current.Next=p
        self.__current=p
def solve():
    task("Dynamic77")
    b1=intlistb(get(),get())
    for _ in range(5):
        b1.insert_after(get())
    b1.put()








start(solve)
