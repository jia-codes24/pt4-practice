// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text2");
    char name[13];
    GetS(name);
    FILE *f1=fopen(name,"r");
    FILE *f2=fopen(name,"w");
    int n;
    GetN(&n);
    for(int i=1;i<=n;i++){
        for (int j=0;j<i;j++){
            fputc('a'+j,f2);
        }
        fputc('\n',f2);
    }
    fclose(f1);
    fclose(f2);
   
}
