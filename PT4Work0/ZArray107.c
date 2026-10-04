// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray107");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a, n);
    int even_count = (n + 1) / 2;        
    int m = n + 2 * even_count;         
    int M = m;  
    for (int i = n - 1; i >= 0; i--)
    {
        int cnt = 3 - 2 * (i % 2);       
        for (int j = 0; j < cnt; j++)
            a[--m] = a[i];
    }
    PutArrD(a, M);
}

