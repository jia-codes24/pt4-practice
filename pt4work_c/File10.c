// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File10");
    char name1[80],name2[80];
    GetS(name1);
    GetS(name2);
    FILE*f1=fopen(name1,"rb");
    FILE*f2=fopen(name2,"wb");
    int size=sizeof(int);
    fseek(f1,0,SEEK_END);
    int n=ftell(f1)/size;
    for (int i=n-1;i>=0;i--){
        int a;
        fseek(f1,i*size,SEEK_SET);
        fread(&a,size,1,f1);
        fwrite(&a,size,1,f2);
        
    }
}
