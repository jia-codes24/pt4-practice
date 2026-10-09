// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text3");
    char name[13];
    GetS(name);
    int n;
    GetN(&n);
    FILE *f=fopen(name,"w");
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            fputc('A'+j,f);
        }
        for(int j=i;j<n;j++){
            fputc('*',f);
        }
        fputc('\n',f);
    }
    fclose(f);
}
