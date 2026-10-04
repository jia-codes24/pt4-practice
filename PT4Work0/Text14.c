// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text14");
    char name1[13];
    GetS(name1);
    FILE *f1=fopen(name1,"r");
    FILE *f2=fopen("temp","w");
    char s[80];
    int n=0;
    while (fgets(s,80,f1)) n++;
    rewind(f1);
    for (int i=1;i<=n;i++){
        fgets(s,80,f1);
        if(i!=n){
            fputs(s,f2);
        }
    } 
    fclose(f1);
    fclose(f2);
    remove(name1);
    rename("temp",name1);  

}
