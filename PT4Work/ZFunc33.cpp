#include "pt4.h"
using namespace std;
void sortlnc3(double &a,double &b,double &c){
    if(a>b){
        double t;
        t=a;
        a=b;
        b=t;
    }
    if(b>c){
        double t;
        t=b;
        b=c;
        c=t;
    }
    if(a>b){
        double t;
        t=a;
        a=b;
        b=t;
    }
}
void Solve()
{
    Task("ZFunc33");
    for(int i=0;i<2;i++){
        double a,b,c;
        pt>>a>>b>>c;
        sortlnc3(a,b,c);
        pt<<a<<b<<c;
    }
}
