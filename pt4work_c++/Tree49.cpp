#include "pt4.h"
using namespace std;
void setparent(PNode node,PNode parent){
    if(!node) return;
    node->Parent=parent;
    setparent(node->Left,node);
    setparent(node->Right,node);
}
void Solve()
{
    Task("Tree49");
    setparent(GetNode(),NULL);
}
