#include "pt4.h"
using namespace std;
bool tf(string s,int& pos){
    if(s[pos]=='T'){
        pos++;
        return true;
    }
    if(s[pos]=='F'){
        pos++;
        return false;
    }
    if(s[pos]=='A'){
        pos+=4;
        bool a=tf(s,pos);
        pos++;
        bool b=tf(s,pos);
        pos++;
        return a&&b;
    }
    if(s[pos]=='O'){
        pos+=3;
        bool a=tf(s,pos);
        pos++;
        bool b=tf(s,pos);
        pos++;
        return a||b;
    }
}
void Solve()
{
    Task("Recur21");
    string s;
    pt>>s;
    int pos=0;
    pt<<tf(s,pos);
}
