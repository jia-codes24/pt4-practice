from pt4 import *
class intstack:
    def __init__(self,barrier:Node,current:Node):
        self.__barrier=barrier
        self.__current=current
    def tofirst(self):
        self.__current=self.__barrier.Next
    def tonext(self):
        self.__current=self.__current.Next
    def setdata(self,d):
        self.__current.Data=d
    def isbarrier(self):
        return self.__current==self.__barrier
    def put(self):
        put(self.__current)
def solve():
    task("Dynamic78")
    b1=intstack(get(),get())
    b1.tofirst()
    k=0
    while not b1.isbarrier():
        k+=1
        if k%2==1:
            b1.setdata(0)
        b1.tonext()
    put(k)
    b1.put()





start(solve)
