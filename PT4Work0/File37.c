// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File37");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    FILE *f1=fopen("temp","wb");
    int size=sizeof(int);
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    fseek(f,0,SEEK_SET);
    for(int i=0;i<n;i++){
        int x;
        fread(&x,size,1,f);
        fwrite(&x,size,1,f1);
    }
    for(int i=0;i<n;i++){
        int x;
        fseek(f,-(i+1)*size,SEEK_END);
        fread(&x,size,1,f);
        fwrite(&x,size,1,f1);
    }
    fclose(f1);
    fclose(f);
    remove(name);
    rename("temp",name);
}
