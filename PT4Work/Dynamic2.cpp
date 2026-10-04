#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic2");
    PNode p1,p2;
    pt>>p1;
    int count=0;
    while(p1!=NULL){
      pt<<p1->Data;
      p2=p1;
      p1=p1->Next;
      count++;
    }
    pt<<count;
    pt<<p2;
}
