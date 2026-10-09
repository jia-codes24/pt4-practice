#include "pt4.h"
using namespace std;
int n,count;
PNode createtree(int level,int l){
    if(level>l||count>=n) return NULL;
    PNode p=new TNode;
    pt>>p->Data;
    count+=1;
    p->Left=createtree(level+1,l);
    p->Right=createtree(level+1,l);
    return p;
}
void Solve()
{
    Task("Tree31");
    int l;
    pt>>l>>n;
    count=0;
    pt<<createtree(0,l);
}
