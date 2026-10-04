from pt4 import *
class instack:
    def __init__(self,barrier:Node,current:Node):
        self.__current=current
        self.__barrier=barrier
    def put(self):
        put(self.__current)
    def tolast(self):
        self.__current=self.__barrier.Prev
    def toprev(self):
        self.__current=self.__current.Prev
    def getdata(self):
        return self.__current.Data
    def isbarrier(self):
        return self.__current==self.__barrier
def solve():
    task("Dynamic79")
    b=instack(get(),get())
    b.tolast()
    k=0
    while not b.isbarrier():
        k+=1
        if(b.getdata()%2==0):
            put(b.getdata())
        b.toprev()
    put(k)







start(solve)
