#include "pt4.h"
using namespace std;
int levels[10];
void levelcount(PNode p,int level=0){
    if(p==NULL){//!p
        return;
    }
    levels[level]++;
    levelcount(p->Left,level+1);
    levelcount(p->Right,level+1);
}
void Solve()
{
    Task("Tree10");
    levelcount(GetNode());
    for(int i=0;i<10;i++){
        if(levels[i==0]){
            break;
        }
        pt<<levels[i];
    }
}
