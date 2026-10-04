#include "pt4.h"
using namespace std;
int countc,countn;
int k;
void check(PNode p){
    if(p==NULL) return;
    countn+=1;
    if(p->Data==k){
        countc+=1;
        check(p->Left);
        check(p->Right);
    }
    else if(p->Data>k){
        check(p->Left);
    }
    else check(p->Right);
}
void Solve()
{
    Task("Tree60");
    PNode p=GetNode();
    k=GetInt();
    countc=0;
    countn=0;
    check(p);
    pt<<countc<<countn;
}
