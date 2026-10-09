// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text51");
    char name1[13],name2[13],name3[13],name4[13];
    GetS(name1);
    GetS(name2);
    GetS(name3);
    GetS(name4);
    FILE *f1=fopen(name1,"r");
    FILE *f2=fopen(name2,"wb");
    FILE *f3=fopen(name3,"wb");
    FILE *f4=fopen(name4,"wb");
    double a,b,c;
    while (fscanf(f1,"%lf%lf%lf",&a,&b,&c)==3){
        fwrite(&a,sizeof(double),1,f2);
        fwrite(&b,sizeof(double),1,f3);
        fwrite(&c,sizeof(double),1,f4);
    }
          
    fclose(f1);
    fclose(f2);
    fclose(f3);
    fclose(f4);
}
