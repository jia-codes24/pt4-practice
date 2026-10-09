// Do NOT use arrays!
#include "pt4.h"
#include"math.h"
double Ln1(double x, double e)
{
    double sum = 0.0, term = x;
    int k = 1;              
    while (fabs(term)>=e) {
        sum +=term;
        term = -term*x*k/(k+1);
        k++;
    }
    return sum;
}
void Solve()
{
    Task("ZFunc43");
    double x, e;
    GetD(&x);
    for (int i = 0; i < 6; i++) {
        GetD(&e);
        PutD(Ln1(x, e));
    }
}