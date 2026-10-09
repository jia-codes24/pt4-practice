#include "pt4.h"
using namespace std;
PNode createtree(int n,int level){
    if (n==0) return NULL;
    PNode p=new TNode();
    p->Data=level;
    p->Left=createtree(n/2,level+1);
    p->Right=createtree(n-n/2-1,level+1);
    return p;
}
void Solve()
{
    Task("Tree33");
    pt<<createtree(GetInt(),0);
}
