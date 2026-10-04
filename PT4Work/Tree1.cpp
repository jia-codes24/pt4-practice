#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Tree1");
    PNode root=GetNode();
    PNode left=root->Left;
    PNode right=root->Right;
    pt<<root->Data<<left->Data<<right->Data
      <<left<<right;
}
