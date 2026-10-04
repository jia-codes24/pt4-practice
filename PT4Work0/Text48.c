// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"
#include <math.h>
void Solve()
{
    Task("Text48");
    char name1[13],name2[13];
    GetS(name1);
    GetS(name2);
    FILE *f=fopen(name1,"r");
    FILE *f1=fopen(name2,"wb");
    double a;
    while(fscanf(f,"%lf",&a)==1){
        if(round(a)==a){
           int x=(int)a;
           fwrite(&x,sizeof(int),1,f1); 
        }
    } 
    fclose(f);
    fclose(f1);
}
