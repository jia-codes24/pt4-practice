#include "pt4.h"
#include<cmath>
using namespace std;
int digitsum(int k){
    k=abs(k);
    if (k<10) return k;
    return k%10+digitsum(k/10);
}
void Solve()
{
    Task("Recur10");
    for(int i=0;i<5;i++){
        int k;
        pt>>k;
        pt<<digitsum(k);
    }
}
