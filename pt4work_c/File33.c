// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File33");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    FILE *f_t=fopen("temp","wb");
    int size=sizeof(int);
    int x;
    int i=1;
    fseek(f,0,0);
    while(fread(&x,size,1,f)==1){
        if(i%2!=0){
            fwrite(&x,size,1,f_t);
        }
         i++;
    }
        
    fclose(f);
    fclose(f_t);
    remove(name);
    rename("temp",name);
}