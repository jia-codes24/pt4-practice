#include "pt4.h"
using namespace std;
int level(PNode p){
    int count=0;
    while(p->Parent!=NULL){
        count+=1;
        p=p->Parent;
    }
    return count;
}
void Solve()
{
    Task("Tree51");
    PNode p1=GetNode();
    PNode p2=GetNode();
    PNode p3=GetNode();
    pt<<level(p1)<<level(p2)<<level(p3);
}
