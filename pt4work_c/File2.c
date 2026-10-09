// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File2");
    char name[80];
    GetS(name);
    FILE *f=fopen(name,"wb");
    int n;
    GetN(&n);
    for(int i=2;i<=2*n;i+=2){
        fwrite(&i,sizeof(int),1,f);
    }
    fclose(f);
}
