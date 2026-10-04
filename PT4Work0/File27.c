// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File27");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    FILE *f_t=fopen("temp","wb");
    int size=sizeof(int);
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    int a;
    for(int i=0;i<n;i++){
        int index;
        if(i%2==0){
            index=i/2;
        }else{
            index=n-1-i/2;
        }
        fseek(f,size*index,SEEK_SET);
        fread(&a,size,1,f);
        fwrite(&a,size,1,f_t);
    }
    fclose(f);
    fclose(f_t);
    remove(name);
    rename("temp",name);
}
