// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File5");
    char name[13];
    GetS(name);
    FILE* f=fopen(name,"rb");
    int n=-1;
    if(f){
        fseek(f,0,SEEK_END);
        int pos=ftell(f);
        n=pos/sizeof(int);
        fclose(f);
    }
    PutN(n);
}
