// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"
#define count 1024;

void Solve()
{
    Task("File43");
    char name1[80];
    GetS(name1);
    char name2[80];
    GetS(name2);
    
    FILE *f1=fopen(name1, "rb");
    FILE *f2=fopen(name2,"wb");

    char buffer[count];
    int k;
    while(k=fread(buffer,1,count,f1)){
        fwrite(buffer,1,k,f2);

    }
    fclose(f1);
    fclose(f2);
}
