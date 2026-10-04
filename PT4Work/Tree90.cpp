#include "pt4.h"
using namespace std;
int maxlevel;
int levels[11];
void sum(PNode p,int level){
    if(p==NULL){
        return ;
    }
    levels[level]+=p->Data;
    if(level>maxlevel){
        maxlevel=level;
    }
    sum(p->Left,level+1);
    sum(p->Right,level);
}
void Solve()
{
    Task("Tree90");
    PNode p=GetNode();
    for(int i=0;i<10;i++){
        levels[i]=0;
    }
    sum(p,0);
    for(int i=0;i<=maxlevel;i++){
        pt<<levels[i];
    }
}
