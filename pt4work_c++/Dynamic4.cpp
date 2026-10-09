#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic4");
    int n;
    pt>>n;
    PNode top=NULL;
    for(int i=0;i<n;i++){
        int x;
        pt>>x;
        PNode p=new TNode();
        p->Data=x;
        p->Next=top;
        top=p;
    }
    pt<<top;
}
