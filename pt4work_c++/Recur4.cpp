#include "pt4.h"
using namespace std;
int count=0;
int fib(int n){
    if(n==1||n==2){
        return 1;
    }
    return fib(n-1)+fib(n-2);
}
int fib1(int n,int& fprev){
    count+=1;
    
}
void Solve()
{
    Task("Recur4");
    for(int i=0;i<5;i++){
        count=0;
        fib(GetInt());
        pt<<count;
    }
}
