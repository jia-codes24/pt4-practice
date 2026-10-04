#include "pt4.h"
using namespace std;
int levels(PNode p){
    int count=0;
    while(p){
        count+=1;
        p=p->Parent;
    }
    return count;
}
void Solve()
{
    Task("Tree52");
    PNode p1=GetNode();
    PNode p2=GetNode();
    int l1=levels(p1);
    int l2=levels(p2);
    PNode p=p1;
    while(p!=NULL&&p!=p2){
        p=p->Parent;
    }
    if (p==NULL) pt<<-1;
    else pt<<l1-l2;
}
