#include "pt4.h"
using namespace std;
struct TList{
    PNode first,last,current;
};
void insertafter(TList &L,int d){
    PNode p=new TNode;
    p->Data=d;
    p->Prev=L.current;
    p->Next=L.current->Next;
    if(L.current->Next!=NULL){
        L.current->Next->Prev=p;
    }
    else
        L.last=p;
    L.current->Next=p;
    L.current=p;
}
void Solve()
{
    Task("Dynamic62");
    TList L;
    pt>>L.first>>L.last>>L.current;
    for(int i=0;i<5;i++){
        int d;
        pt>>d;
        insertafter(L,d);
    }
    pt<<L.first<<L.last<<L.current;
}
