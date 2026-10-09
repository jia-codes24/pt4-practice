#include "pt4.h"
using namespace std;
int sum(PNode p){
    if(p==NULL) return 0;
    return p->Data+sum(p->Left)+sum(p->Right);
}
void Solve()
{
    Task("Tree4");
    PNode p=GetNode();
    pt<<sum(p);
}
