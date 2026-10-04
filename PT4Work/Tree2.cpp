#include "pt4.h"
using namespace std;
int nodecount(PNode p){
    if (p==NULL){
        return 0;
    }
    return 1+nodecount(p->Left)+nodecount(p->Right);
}
void Solve()
{
    Task("Tree2");
    pt<<nodecount(GetNode());
}
