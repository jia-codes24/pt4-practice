// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"
#include <math.h>
void Solve()
{
    Task("Text46");
    char name1[13];
    GetS(name1);
    char name2[13];
    GetS(name2);
    FILE *f1=fopen(name1,"rb");
    FILE *f2=fopen(name2,"wb");
    double a;
    while(fscanf(f1,"%lf",&a)==1){
         if(round(a)!=a){
            fwrite(&a,sizeof(double),1,f2);
        }
    }
    fclose(f1);
    fclose(f2);
    

}
