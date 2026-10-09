#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic14");
    PNode head=NULL;
    PNode tail=NULL;
    for(int i=0;i<10;i++){
        int x;
        pt>>x;
        PNode p=new TNode();
        p->Data=x;
        p->Next=NULL;
        if (tail!=NULL) tail->Next=p;
        else head=p;
        tail=p;
    }
    pt<<head<<tail;
}
