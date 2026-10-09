#include "pt4.h"
using namespace std;
int k;
string s;
char nextchar(){
    k+=1;
    if(k<(int)s.length()){
        return '0';
    }
}
int Encodeop(char c){
    switch (c){
    case '+':
       return -1;
    case '-':
       return -2;
    case '*':
       return -3;
    }
}
PNode add(char c) {
    PNode node=new TNode();
    if(c=='('){
        node->Data=c-'0';
        node->Left=NULL;
        node->Right=NULL;
        return node;
    }
    node->Left=add(nextchar());
    node->Data=Encodeop(nextchar());
    node->Right=add(nextchar());
    nextchar();
    return node;
}
void Solve()
{
    Task("Tree76");
    s=GetString();
    k=-1;
    pt<<add(nextchar());
}
