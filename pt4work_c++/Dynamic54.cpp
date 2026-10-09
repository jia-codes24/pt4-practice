#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic54");
    PNode px=GetNode();
    PNode py=GetNode();
    PNode first1=px;
    while(first1->Prev!=NULL){
        first1=first1->Prev;
    }
    PNode first2=NULL;
    if(px->Next!=py){
        first2=px->Next;
        PNode last2=py->Prev;
        px->Next=py;
        py->Prev=px;
        first2->Prev=NULL;
        last2->Next=NULL;
    }
    pt<<first1<<first2;
}
