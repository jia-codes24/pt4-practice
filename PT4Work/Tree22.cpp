#include "pt4.h"
using namespace std;
int pmax=INT_MIN;
void mininternal(PNode p){
    if(p==NULL) return;
    if(p->Left!=NULL||p->Right!=NULL){
        if(p->Data>pmax){
            pmax=p->Data;
        }
    }
    mininternal(p->Right);
    mininternal(p->Left);
}
void Solve()
{
    Task("Tree22");
    mininternal(GetNode());
    pt<<pmax;
}
