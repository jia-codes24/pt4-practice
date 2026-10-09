#include "pt4.h"
using namespace std;
int sumleaf(PNode p){
    if(p==NULL) return 0;
    if(p->Right==NULL&&p->Left==NULL) return p->Data;
    return sumleaf(p->Left)+sumleaf(p->Right);
}
void Solve()
{
    Task("Tree7");
    pt<<sumleaf(GetNode());
}
