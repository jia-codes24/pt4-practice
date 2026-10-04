#include "pt4.h"
using namespace std;
void inv(int &k){
    int temp=k;
    int inv=0,last;
    while(temp>0){
        last=temp%10;
        inv=last+inv*10;
        temp/=10;
    }
    k=inv;
}
void Solve()
{
    Task("ZFunc28");
    int k;
    for(int i=0;i<5;i++){
        pt>>k;
        inv(k);
        pt<<k;
    }
}
