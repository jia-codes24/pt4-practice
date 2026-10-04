#include "pt4.h"
using namespace std;
int n,l;
void level_l(PNode p,int level){
    if(p==NULL) return;
    if(level==l){
        pt<<p->Data;
        n+=1;
    }
    level_l(p->Left,level+1);
    level_l(p->Right,level);
}
void Solve()
{
    Task("Tree91");
    n=0;
    PNode p=GetNode();
    l=GetInt();
    level_l(p,0);
    pt<<n;
}
