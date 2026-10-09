#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic6");
    PNode p1=GetNode();
    for(int i=0;i<9;i++){
        PNode p=p1;
        pt<<p1->Data;
        p1=p1->Next;
        delete p;
    }
    pt<<p1;
}
