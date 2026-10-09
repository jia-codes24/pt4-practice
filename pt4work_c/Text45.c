// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"
#include <math.h>
void Solve()
{
    Task("Text45");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"r");
    int count=0;
    double sum=0.0;
    double a;
    while(fscanf(f,"%lf",&a)!=EOF){
        if(round(a)!=a){
            count+=1;
            sum+=a;
        }
    }
    fclose(f);
    PutN(count);
    PutD(sum);
}
