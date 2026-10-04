from pt4 import *

def solve():
    task("Text25")
    k=get()
    name=get()
    f1=open(name,"r")
    f2=open("temp","w")
    i=0
    inpara=False
    for s in f1:
        if s!='\n':
            if inpara==False:
                i+=1
                inpara=True
        else:
            inpara=False
        if s=='\n':
            f2.write(s)
        else:
            if i!=k:
                f2.write(s)  
    f1.close()
    f2.close()
    os.replace("temp",name)
                
    







start(solve)
