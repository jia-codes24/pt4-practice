#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic55");
    PNode first=GetNode();
    PNode last=first;
    while(last->Next!=NULL){
        last=last->Next;
    }
    first->Prev=last;
    last->Next=first;
    pt<<last;
}
