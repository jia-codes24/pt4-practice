// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text49");
    char name1[13],name2[13];
    GetS(name1);
    GetS(name2);
    FILE *f1=fopen(name1,"r");
    FILE *f2=fopen(name2,"rb");
    FILE *f3=fopen("temp","w");
    char s[80];
    int x;
    while(fgets(s,sizeof(s),f1)){
        if(fread(&x,sizeof(int),1,f2)==1){
           s[strcspn(s,"\n")]=0;
           fprintf(f3,"%s%d\n",s,x);
        }
        else
           fputs(s,f3);
    }
    fclose(f1);fclose(f2);fclose(f3);
    remove(name1);
    rename("temp",name1);
}
