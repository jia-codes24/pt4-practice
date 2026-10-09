#include "pt4.h"
using namespace std;
int countleft(PNode p){
    if(p==NULL) return 0;
    int res=0;
    if(p->Left!=NULL) res=1;
    return res+countleft(p->Left)+countleft(p->Right);
}
void Solve()
{
    Task("Tree5");
    pt<<countleft(GetNode());
}
