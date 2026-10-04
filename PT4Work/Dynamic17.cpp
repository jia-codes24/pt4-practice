#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic17");
    int d;
    pt>>d;
    PNode head=GetNode();
    PNode tail=GetNode();
    PNode tail1=new TNode();
    tail1->Data=d;
    tail1->Next=NULL;
    if(tail!=NULL) {
        tail1->Prev=tail;
        tail->Next=tail1;
        tail=tail1;
    }
    else head=tail=tail1;
    pt<<head<<tail;
}
