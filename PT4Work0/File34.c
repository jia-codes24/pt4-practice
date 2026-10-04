// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File34");
    char name[80];
    GetS(name);
    char *name2="temp";
    FILE *f1=fopen(name, "rb");
    FILE *f2=fopen("temp","wb");
    int size=sizeof(int);
    fseek(f1,0,SEEK_SET);
    int x;
    while(fread(&x,size,1,f1)==1){
            if(x>=0){
                fwrite(&x,size,1,f2);
            }
    }
    fclose(f1);
    fclose(f2);
    remove(name);
    rename(name2,name);
}
