// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray109");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a, n);
    int neg = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0)
            neg++;

    int m = n + neg;
    int M = m;
    for (int i = n - 1; i >= 0; i--)
    {
        if (a[i] < 0)
        {
            a[--m] = 0.0;    
            a[--m] = a[i];   
        }
        else
            a[--m] = a[i];
    }
    PutArrD(a, M);
}
