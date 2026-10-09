// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File7");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    int a[2],b[2];
    fread(a,sizeof(int),2,f);
    fseek(f,-2*sizeof(int),SEEK_END);
    fread(b,sizeof(int),2,f);
    PutN(a[0]);
    PutN(a[1]);
    PutN(b[0]);
    PutN(b[1]);
}
