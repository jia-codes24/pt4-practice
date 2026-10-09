// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File35");
    char name[80];
    GetS(name); 
    char *name2="temp";
    FILE *f1=fopen(name, "rb");
    FILE *f2=fopen(name2,"wb");
    int size=sizeof(int);
    fseek(f1,0,SEEK_END);
    int n=ftell(f1)/size;
    fseek(f1,0,SEEK_SET);
    int x;
    int zero_count=50-n;
    int zero=0;
    for(int i=0;i<zero_count;i++){
            fwrite(&zero,size,1,f2);
    }
    while(fread(&x,size,1,f1)==1){
        fwrite(&x,size,1,f2);
    }
    fclose(f1);
    fclose(f2);
    remove(name);
    rename(name2,name);
}
