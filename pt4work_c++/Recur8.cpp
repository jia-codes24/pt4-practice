#include "pt4.h"
#include<cmath>
using namespace std;
double rootk(double x,int k,int n){
    if(n==0) return 1.0;
    double y=rootk(x,k,n-1);
    return y-(y-x/pow(y,k-1))/k;
}
void Solve()
{
    Task("Recur8");
    double x;
    int k,n;
    pt>>x>>k;
    for(int i=0;i<6;i++){
        pt>>n;
        pt<<rootk(x,k,n);
    }
}
