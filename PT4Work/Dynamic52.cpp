#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic52");
    PNode first1=GetNode();
    PNode last1=GetNode();
    PNode p0=GetNode();
    PNode first2=p0;
    while(first2->Prev!=NULL){
        first2=first2->Prev;
    }
    PNode last2=p0;
    while(last2->Next!=NULL){
        last2=last2->Next;
    }
    PNode p0next=p0->Next;
    p0next->Prev=last1;
    p0->Next=first2;
    last1->Next=p0next;
    first1->Prev=p0;
    PNode last;
    if(p0next!=NULL){
        last=last2;
        p0next->Prev=last1;
    }
    else {
        last=last1;
    }
    pt<<first2<<last;
}
