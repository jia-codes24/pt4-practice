#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Tree26");
    int n=GetInt();
    PNode p0=NULL;
    for(int i=0;i<n;i++){
        PNode p=new TNode();
        p->Data=GetInt();
        p->Left=p->Right=NULL;
        if(p0==NULL){
            pt<<p;
        }else{
            if(i%2!=0){
               p0->Left=p;
            }
            else p0->Right=p;
        }
        p0=p;
    }
}
