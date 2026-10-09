#include "pt4.h"
using namespace std;
int maxlevel;
void depth(PNode p,int level){
    if(p==NULL) return;
    if(level>maxlevel){
        maxlevel=level;
    }
    depth(p->Left,level+1);
    depth(p->Right,level);
}
void Solve()
{
    Task("Tree88");
    PNode p=GetNode();
    depth(p,0);
    pt<<maxlevel;
}
