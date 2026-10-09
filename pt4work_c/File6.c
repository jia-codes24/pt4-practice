// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File6");
    int k;
    GetN(&k);
    char name[80];
    GetS(name);
    FILE *f=fopen(name,"rb");
    int a=0;
    int size=sizeof(int);
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    if (k<=n){
        fseek(f,(k-1)*size,SEEK_SET);
        fread(&a,size,1,f);
    }
    fclose(f);
    PutN(a);
}
