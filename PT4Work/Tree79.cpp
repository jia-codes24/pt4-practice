#include "pt4.h"
using namespace std;
int Calc(PNode p){
    if(p->Data>=0){
        return p->Data;
    }
    int left=Calc(p->Left);
    int right=Calc(p->Right);
    if(p->Data==-1){
        return left+right;
    }
    if(p->Data==-2){
        return left-right;
    }
    if(p->Data==-3){
        return left*right;
    }
    return 0;
}
void Solve()
{
    Task("Tree79");
    pt<<Calc(GetNode());
}
