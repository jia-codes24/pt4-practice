// Do NOT use arrays!
#include "pt4.h"
#include "pt4.h"
#include <math.h>
double Sin1(double x, double e)
{
    double sum = x, term = x, next;
    int n = 1;              
    while (1) {
        next = -term * x * x / ((2 * n) * (2 * n + 1));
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
    Task("ZFunc41");
    double x, e;
    GetD(&x);
    for (int i = 0; i < 6; i++) {
        GetD(&e);
        PutD(Sin1(x, e));
    }
}
