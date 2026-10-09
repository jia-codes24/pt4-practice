#include "pt4.h"
using namespace std;
void sortdec3(double &a,double &b,double &c){
    if(a<b){
        double t=a;
        a=b;
        b=t;
    }
    if(b<c){
        double t=b;
        b=c;
        c=t;
    }
    if(a<b){
        double t=a;
        a=b;
        b=t;
    }
}
void Solve()
{
    Task("ZFunc34");
    for(int i=0;i<2;i++){
        double a,b,c;
        pt>>a>>b>>c;
        sortdec3(a,b,c);
        pt<<a<<b<<c;
    }
    
}
