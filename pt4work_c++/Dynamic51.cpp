#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic51");
    PNode p1=GetNode();
    PNode p2=GetNode();
    PNode p0=GetNode();
    PNode first2=p0;
    while(first2->Prev!=NULL){
        first2=first2->Prev;
    }
    PNode last2=p0;
    while(last2->Next!=NULL){
        last2=last2->Next;
    }
    PNode p0prev=p0->Prev;
    p1->Prev=p0prev;
    p2->Next=p0;
    p0->Prev=p2;
    PNode first;
    if (p0prev!=NULL){
        p0prev->Next=p1;
        first=first2;
    }
    else{
        first=p1;
    }
    pt<<first<<last2;
}
