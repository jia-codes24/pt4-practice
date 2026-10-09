#include "pt4.h"
using namespace std;
int pmin=INT_MAX;
PNode address;
void minaddress(PNode p){
    if(p==NULL) return;
    if(p->Data<pmin){
       pmin=p->Data;
       address=p;
    }
    minaddress(p->Left);
    minaddress(p->Right);
   
}
void Solve()
{
    Task("Tree23");
    PNode p=GetNode();
    minaddress(p);
    pt<<address;
}
