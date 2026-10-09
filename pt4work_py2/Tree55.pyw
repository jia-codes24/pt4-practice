from pt4 import *
def removeall(p:Node):
   if not p:
      return
   removeall(p.Left)
   removeall(p.Right)
   p.dispose()
def copy(p:Node,parent=None):
   if not p:return
   q=Node()
   q.Data=p.Data
   q.Right=copy(p.Right,q)
   q.Left=copy(p.Left,q)
   q.Parent=parent
   return q
def solve():
   task("Tree55")
   p=get()
   parent=p.Parent
   if parent.Left==p:
      if parent.Right:
         removeall(parent.Right)
         parent.Right=None
      else:
         parent.Right=copy(p,parent)
   elif parent.Right==p:
      if parent.Left:
         removeall(parent.Left)
      else:
         parent.Left=copy(p,parent)
   put(parent)   
      
   
            







start(solve)
