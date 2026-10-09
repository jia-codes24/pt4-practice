#include "pt4.h"
using namespace std;
void postertree(PNode p){
    PNode child=p->Left;
    while(child!=NULL){
        postertree(child);
        child=child->Right;
    }
    pt<<p->Data;
}
void Solve()
{
    Task("Tree93");
    postertree(GetNode());
}
