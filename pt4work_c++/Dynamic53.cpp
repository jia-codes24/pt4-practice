#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic53");
    PNode px=GetNode();
    PNode py=GetNode();
    PNode prevpx=px->Prev;
    PNode nextpy=py->Next;
    if(prevpx!=NULL){
        prevpx->Next=nextpy;
    }
    if(nextpy!=NULL){
        nextpy->Prev=prevpx;
    }
    px->Prev=NULL;
    py->Next=NULL;
    PNode first;
    if(prevpx!=NULL){
       first=prevpx;
       while(first->Prev!=NULL){
        first=first->Prev;
       }
    }
    else first=prevpx;
    pt<<first<<px;
}
