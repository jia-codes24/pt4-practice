#include "pt4.h"
using namespace std;
int root;
void deleteall(PNode &p){
    if (p==NULL) return;
    deleteall(p->Left);
    deleteall(p->Right);
    delete p;
    p=NULL;
}
void deletetree(PNode &p){
    if (p==NULL)return;
    if(p->Data<root){
        deleteall(p);
        return;
    }
    deletetree(p->Left);
    deletetree(p->Right);
}
void Solve()
{
    Task("Tree42");
    PNode p=GetNode();
    root=p->Data;
    deletetree(p);
}
