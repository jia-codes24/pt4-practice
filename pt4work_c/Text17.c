// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text17");
    char name1[13],name2[13],s1[80],s2[80];
    GetS(name1);
    GetS(name2);
    FILE *f1=fopen(name1,"r");
    FILE *f2=fopen(name2,"r");
    FILE *f=fopen("temp","w");
    while(fgets(s1,80,f1)){
        if(fgets(s2,80,f2)){
            s1[strlen(s1)-1]='\0';
            fputs(s1,f);
            fputs(s2,f);
        }
        else{
            fputs(s1,f);
        }
    }
    fclose(f1);
    fclose(f2);
    fclose(f);
    remove(name1);
    rename("temp",name1);
}