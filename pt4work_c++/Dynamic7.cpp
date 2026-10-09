#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic7");
    PNode p1=GetNode();
    int count=0;
    while(p1!=NULL){
        count+=1;
        PNode p=p1;
        pt<<p1->Data;
        p1=p1->Next;
        delete p;
    }
    pt<<count;
}
