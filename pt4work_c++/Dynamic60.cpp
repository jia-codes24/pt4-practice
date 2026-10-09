#include "pt4.h"
using namespace std;
struct TList{
    PNode first,last,current;
};
void insertfirst(TList &L,int d){
    PNode p=new TNode;
    p->Data=d;
    p->Prev=NULL;
    p->Next=L.first;
    if(L.first!=NULL){
        L.first->Prev=p;
    }
    else
        L.last=p;
    L.first=p;
    L.current=p;
}

void Solve()
{
    Task("Dynamic60");
    TList L;
    pt>>L.first>>L.last>>L.current;
    int n;
    pt>>n;
    for(int i=0;i<n;i++){
        int d;
        pt>>d;
        insertfirst(L,d);
    }
    pt<<L.first<<L.last<<L.current;
}
