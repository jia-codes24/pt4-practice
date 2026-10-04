// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File31");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    FILE *f_t=fopen("temp","wb");
    int size=sizeof(int);
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    int x;
    fseek(f,(n-50)*size,SEEK_SET);
    if(n>50){
        for(int i=0;i<50;i++){
            if(fread(&x,size,1,f)!=1){
               break;
            }
            else{
                fwrite(&x,size,1,f_t);
            }
        } 
    }
    fclose(f);
    fclose(f_t);
    remove(name);
    rename("temp",name);
}
