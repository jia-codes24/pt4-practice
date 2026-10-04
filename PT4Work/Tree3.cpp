#include "pt4.h"
using namespace std;
int count(PNode p,int k){
    if (p==NULL) return 0;
    int res=0;
    if (p->Data==k) res+=1;
    return res+count(p->Right,k)+count(p->Left,k);
}
void Solve()
{
    Task("Tree3");
    PNode p=GetNode();
    int k=GetInt();
    pt<<count(p,k);
}
