// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text15");
    int k;
    GetN(&k);
    char name[13];
    GetS(name);
    FILE *f1=fopen(name,"r");
    FILE *f2=fopen("temp","w");
    int n=0;
    char s[80];
    while (fgets(s,80,f1)) n++;
    rewind(f1);
    for(int i=1;i<=n;i++){
        fgets(s,80,f1);
        if (i!=k){
            fputs(s,f2);
        }
    }
    fclose(f1);
    fclose(f2);
    remove(name);
    rename("temp",name);
}
