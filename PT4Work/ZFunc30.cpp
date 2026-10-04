#include "pt4.h"
using namespace std;
void add(int d,int &k){
    int temp=k;
    int p=1;
    while(temp>0){
        p*=10;
        temp/=10;
    }
    k=k+d*p;
}
void Solve()
{
    Task("ZFunc30");
    int k,d1,d2;
    pt>>k>>d1>>d2;
    add(d1,k);
    pt<<k;
    add(d2,k);
    pt<<k;
}
