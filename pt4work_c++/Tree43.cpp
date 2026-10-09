#include "pt4.h"
using namespace std;
void removeall(PNode &p){
    if(p==NULL) return;
    removeall(p->Left);
    removeall(p->Right);
    delete p;
    p=NULL;
}
void removeor(PNode &p){
    if(p==NULL) return;
    if(p->Left!=NULL&&p->Right!=NULL){
        if(p->Data%2==0){
            removeall(p->Right);
         }
        else {
            removeall(p->Left);
         }
    }
    removeor(p->Left);
    removeor(p->Right);
}
void Solve()
{
    Task("Tree43");
    PNode p=GetNode();
    removeor(p);
}
