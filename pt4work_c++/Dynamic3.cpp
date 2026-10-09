#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic3");
    int d;
    pt>>d;
    PNode p;
    pt>>p;
    PNode p2=new TNode;
    p2->Data=d;
    p2->Next=p;
    pt<<p2;


}
