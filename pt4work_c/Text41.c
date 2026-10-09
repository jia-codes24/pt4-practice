// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text41");
    char name1[13],name2[13],name3[13],out[13];
    GetS(name1);
    GetS(name2);
    GetS(name3);
    GetS(out);
    FILE *f1=fopen(name1,"rb");
    FILE *f2=fopen(name2,"rb"); 
    FILE *f3=fopen(name3,"rb");
    FILE *fout=fopen(out,"w");
    int a,b,c;
    while(fread(&a,sizeof(int),1,f1)==1&&
          fread(&b,sizeof(int),1,f2)==1&&
          fread(&c,sizeof(int),1,f3)==1){
            fprintf(fout,"|%-20d%-20d%-20d|\n",a,b,c);
          }
    fclose(f1);
    fclose(f2);
    fclose(f3);
    fclose(fout);
}
 