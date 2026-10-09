#include "pt4.h"
using namespace std;
int maxlevels;
int level[11];
void sum(PNode p,int levels){
    if(p==NULL) return;
    level[levels]+=1;
    if(levels>maxlevels){
        maxlevels=levels;
    }
    sum(p->Left,levels+1);
    sum(p->Right,levels);
}
void Solve()
{
    Task("Tree89");
    PNode p=GetNode();
    for(int i=0;i<10;i++){
        level[i]=0;
    }
    maxlevels=0;
    sum(p,0);
    for(int i=0;i<=maxlevels;i++){
        pt<<level[i];
    }
}
