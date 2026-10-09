#include "pt4.h"
using namespace std;
int dmn(string& s,int& pos){
    if(isdigit(s[pos])){
       int number=s[pos]-'0';
       pos++;
       return number;
    }
    if(s[pos]=='M'){
        pos+=2;
        int a=dmn(s,pos);
        pos++;
        int b=dmn(s,pos);
        pos++;
        return (a>b?a:b);
    }
    if(s[pos]=='m'){
        pos+=2;
        int a=dmn(s,pos);
        pos++;
        int b=dmn(s,pos);
        pos++;
        return (a<b?a:b);
    }
}
void Solve()
{
    Task("Recur20");
    string s;
    pt>>s;
    int pos=0;
    pt<<dmn(s,pos);
}
