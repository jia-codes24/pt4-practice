#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic20");
    PNode head=GetNode();
    PNode tail=GetNode();
    while(head!=NULL&&head->Data%2!=0){
        PNode old=head;
        pt<<head->Data;
        head=old->Next;
        delete old;
    }
    if (head==NULL) tail=NULL;
    pt<<head<<tail;
}
