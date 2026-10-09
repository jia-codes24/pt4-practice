#include "pt4.h"
using namespace std;
int countrightchild(PNode p){
    if (p==NULL) return 0;
    int res=0;
    if(p->Right!=NULL){
       if(p->Right->Left==NULL&&p->Right->Right==NULL){
          res+=1;
       }
    }
    return res+countrightchild(p->Left)+countrightchild(p->Right);
}
void Solve()
{
    Task("Tree8");
    pt<<countrightchild(GetNode());
}
