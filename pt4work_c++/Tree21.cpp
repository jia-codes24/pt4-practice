#include "pt4.h"
using namespace std;
int pmin=INT_MAX;
void minleaves(PNode p){
    if(p==NULL) return;
    if(p->Left==NULL&&p->Right==NULL){
        if(p->Data<pmin){
            pmin=p->Data;
        }
    }
    minleaves(p->Left);
    minleaves(p->Right);
}
void Solve()
{
    Task("Tree21");
    minleaves(GetNode());
    pt<<pmin;
}
