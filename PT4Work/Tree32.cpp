#include "pt4.h"
using namespace std;
PNode createtree(int n){
    if (n==0) return NULL;
    PNode q=new TNode();
    q->Data=GetInt();
    q->Left=createtree(n/2);
    q->Right=createtree(n-n/2-1);
    return q;
}
void Solve()
{
    Task("Tree32");
    pt<<createtree(GetInt());
}
