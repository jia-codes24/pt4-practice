// Do NOT use arrays!
#include "pt4.h"
#include <math.h>
double Power4(double x, double a, double e)
{
    double sum = 1.0, term = 1.0, next;
    int n = 0;             

    while (1) {
        next = term * (a - n) * x / (n + 1);
        if (fabs(next) < e)
            break;
        sum += next;
        term = next;
        n++;
    }
    return sum;
}
void Solve()
{
    Task("ZFunc45");
     double x, a, e;
    GetD(&x);
    GetD(&a);
    for (int i = 0; i < 6; i++) {
        GetD(&e);
        PutD(Power4(x, a, e));
    }
}
