// Do NOT use array to store all file elements.

#include <string.h>
#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("Text44");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"r");
    int count=0;
    int sum=0;
    int a;
    while(fscanf(f,"%d",&a)!=EOF){
          count+=1;
          sum+=a;
    }
    fclose(f);
    PutN(count);
    PutN(sum);
}
