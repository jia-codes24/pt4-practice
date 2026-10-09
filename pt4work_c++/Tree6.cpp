#include "pt4.h"
using namespace std;
int countleaf(PNode p){
    if(p==NULL)return 0;
    if(p->Left==NULL&&p->Right==NULL) return 1;
    return countleaf(p->Left)+countleaf(p->Right);
}
void Solve()
{
    Task("Tree6");
    PNode p=GetNode();
    pt<<countleaf(p);
}
