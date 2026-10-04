// Do NOT use arrays!
#include "pt4.h"
#include <math.h>
double Atan1(double x, double e)
{
    double sum = 0.0, term = x;
    int n = 1;             
    if(fabs(term)<e){
            return 0.0;
    }
    while (1) {
        double next =-term*x*x*(2*n-1)/(2*n+1);
        if(fabs(next)<e){
            sum+=term;
            break;
        }
        else{
            sum += term;
            term=next;
            n++;
        }
        
    }
    return sum;
}
void Solve()
{
    Task("ZFunc44");
    double x, e;
    GetD(&x);
    for (int i = 0; i < 6; i++) {
        GetD(&e);
        PutD(Atan1(x, e));
    } 
}
