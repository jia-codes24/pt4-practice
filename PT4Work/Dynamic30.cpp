#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic30");
    PNode p1=GetNode(),p2=NULL;
    while(p1){
        p1->Prev=p2;
        p2=p1;
        p1=p1->Next;
    }
    pt<<p2;
}
