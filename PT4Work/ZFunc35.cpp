#include "pt4.h"
using namespace std;
void right3(double &a,double &b,double &c){
    double t;
    t=a;
    a=c;
    c=b;
    b=t;
}
void Solve()
{
    Task("ZFunc35");
    for(int i=0;i<2;i++){
        double a,b,c;
        pt>>a>>b>>c;
        right3(a,b,c);
        pt<<a<<b<<c;
    }
}
   
