#include "pt4.h"
using namespace std;
struct TList{
    PNode first,last,current;
};
void insertbefore(TList &L,int d){
    PNode p=new TNode;
    p->Data=d;
    p->Prev=L.current->Prev;
    p->Next=L.current;
    if(L.current->Prev!=NULL){
        L.current->Prev->Next=p;
    }
    else
        L.first=p;
    L.current->Prev=p;
    L.current=p;
}
void Solve()
{
    Task("Dynamic61");
    TList L;
    pt>>L.first>>L.last>>L.current;
    for(int i=0;i<5;i++){
        int d;
        pt>>d;
        insertbefore(L,d);
    }
    pt<<L.first<<L.last<<L.current;
}
