#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic9");
    PNode p1=GetNode();
    PNode p2=GetNode();
    while(p1!=NULL&&p1->Data%2!=0){
        PNode next=p1->Next;
        p1->Next=p2;
        p2=p1;
        p1=next;
    }
    pt<<p1<<p2;
}
