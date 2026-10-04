#include "pt4.h"
using namespace std;
void left3(double &a,double &b,double &c){
    double t;
    t=a;
    a=b;
    b=c;
    c=t;
}
void Solve()
{
    Task("ZFunc36");
    for(int i=0;i<2;i++){
        double a,b,c;
        pt>>a>>b>>c;
        left3(a,b,c);
        pt<<a<<b<<c;
    }
}
