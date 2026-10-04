// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray111");
    int n;
    GetN(&n);
    int a[100];

    GetArrN(a, n);

    int odd = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0) 
            odd++;

    int m = n + 2 * odd;
    int M = m;

    for (int i = n - 1; i >= 0; i--)
    {
        if (a[i] % 2 != 0)
        {
            a[--m] = a[i];  
            a[--m] = a[i];   
            a[--m] = a[i];  
        }
        else
            a[--m] = a[i];
    }

    PutArrN(a, M);
}
