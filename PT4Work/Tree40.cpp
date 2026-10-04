#include "pt4.h"
using namespace std;
void deletetree(PNode &p){
    if (p==NULL) return;
    deletetree(p->Left);
    deletetree(p->Right);
    delete p;
    p=NULL;
}
void Solve()
{
    Task("Tree40");
    auto node=GetNode();
    deletetree(node->Left);
    deletetree(node->Right);
}
