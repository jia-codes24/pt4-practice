#include "pt4.h"
using namespace std;
double fact(int n){
    if(n<0){
        return -1;
    }
    if(n==1||n==0){
        return 1;
    }
    return n*fact(n-1);
}
void Solve()
{
    Task("Recur1");
    for(int i=0;i<5;i++){
        pt<<fact(GetInt());
    }
}
