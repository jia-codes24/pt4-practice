#include "pt4.h"
using namespace std;
struct TList {
    PNode first,last,current;
};
void addlist(TList &L1,TList &L2){
    PNode p=L1.first;
    PNode prevlast=L2.last;
    prevlast->Next=L1.first;
    L1.first->Prev=prevlast;
    L2.last=L1.last;
    L2.current=p;
    L1.first=NULL;
    L1.last=NULL;
    L1.current=NULL;
}
void Solve()
{
    Task("Dynamic67");
    TList L1;
    pt>>L1.first>>L1.last>>L1.current;
    TList L2;
    pt>>L2.first>>L2.last>>L2.current;
    addlist(L1,L2);
    pt<<L2.first<<L2.last<<L2.current;
}
