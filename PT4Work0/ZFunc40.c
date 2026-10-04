// Do NOT use arrays!
#include "pt4.h"
#include <stdio.h>
#include <math.h>

double Exp1(double x, double e)
{
    double sum = 1.0, term = 1.0, next;
    int n = 0;
    while (1) {
        next = term * x / (n + 1);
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
    Task("ZFunc40");
    double x, e;
    GetD(&x);
    for (int i = 0; i < 6; i++) {
        GetD(&e);
        PutD(Exp1(x, e));
    }
}
