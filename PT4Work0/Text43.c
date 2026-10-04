// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"
#include<math.h>
void Solve()
{
    Task("Text43");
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
        double x=a+i*h;
        fprintf(f,"%8.4f%12.8f%12.8f\n",x,sin(x),cos(x));
    }
    fclose(f);
}
