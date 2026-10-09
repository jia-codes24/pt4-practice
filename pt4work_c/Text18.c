// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text18");
    int k;
    GetN(&k);
    char name[13];
    GetS(name);
    FILE *f1=fopen(name,"r");
    FILE *f2=fopen("temp","w");
    char s[80];
    while(fgets(s,80,f1)){
            if(strlen(s)>k){
                fputs(s+k,f2);
            }
            else{
                fputc('\n',f2);
            }
        }
    fclose(f1);
    fclose(f2);
    remove(name);
    rename("temp",name);
}
