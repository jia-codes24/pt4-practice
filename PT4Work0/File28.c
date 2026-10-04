// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File28");
    char name[13];
    GetS(name);
    int size=sizeof(double);
    FILE *f=fopen(name,"rb");
    FILE *f_t=fopen("temp","wb");
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    fseek(f,0,SEEK_SET);
    double prev,curr,next,avg;
    if(n>=3){
        fread(&prev,size,1,f);
        fread(&curr,size,1,f);
        fwrite(&prev,size,1,f_t);
        for(int i=2;i<n;i++){
            fread(&next,size,1,f);
            avg=(prev+curr+next)/3.0;
            fwrite(&avg,size,1,f_t);
            
            prev=curr;
            curr=next;
        }
        fwrite(&curr,size,1,f_t);
    }
    fclose(f);
    fclose(f_t);
    remove(name);
    rename("temp",name);
}
     