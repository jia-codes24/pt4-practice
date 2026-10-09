#include "pt4.h"
using namespace std;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
void Solve()
{
    Task("Recur9");
    int a,b,c,d;
    pt>>a>>b>>c>>d;
    pt<<gcd(a,b)<<gcd(a,c)<<gcd(a,d);
}
