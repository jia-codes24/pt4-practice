// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"
#include<math.h>
void Solve()
{
    Task("Text42");
    double a,b;
    int n;
    char name[13];
    GetD(&a);
    GetD(&b);
    GetN(&n);
    GetS(name);
    FILE *f=fopen(name,"w");
    double h=(b-a)/n;
    for(int i=0;i<=n;i++){
        double x=a+h*i;
        fprintf(f,"%10.4f%15.8f\n",x,sqrt(x));
    }
    fclose(f);
}
