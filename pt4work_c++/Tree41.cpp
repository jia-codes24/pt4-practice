#include "pt4.h"
using namespace std;
void removeleaves(PNode &p){
    if(p==NULL) return;
    if(p->Left==NULL&&p->Right==NULL){
        delete p;
        p=NULL;
        return;
    }
    removeleaves(p->Left);
    removeleaves(p->Right);
}
void Solve()
{
    Task("Tree41");
    PNode p=GetNode();
    removeleaves(p->Left);
    removeleaves(p->Right);
}
