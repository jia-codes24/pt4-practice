#include "pt4.h"
using namespace std;
void dcs(int k,int &c,int &s){
    c=0;
    s=0;
    while(k>0){
        int digit= k%10;
        s+=digit;
        c+=1;
        k=k/10;
    }
}
void Solve()
{
    Task("ZFunc27");
    int k,c,s;
    for(int i=0;i<5;i++){
        pt>>k;
        dcs(k,c,s);
        pt<<c<<s;
    }
}
