// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"
void Solve()
{
    Task("File3");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"wb");
    double a,d;
    GetD(&a);
    GetD(&d);
    double x;
    for(int i=0;i<10;i++){
        x=a+d*i;
        fwrite(&x,sizeof(double),1,f);
    }
    fclose(f);
}
