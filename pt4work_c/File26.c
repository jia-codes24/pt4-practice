// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"
#include <float.h>
void Solve()
{
    Task("File26");
    char name[80];
    GetS(name);
    FILE *f=fopen(name,"r+b");
    double max,min,x;
    long index_max=-1,index_min=-1;
    long i=0;
    if(fread(&x,sizeof(double),1,f)==1){
        max=min=x;
        index_max=index_min=0;
        i=1;
        while(fread(&x,sizeof(double),1,f)==1){
            if(x<min){
               min=x;
               index_min=i;
            }
            if(x>max){
                max=x;
                index_max=i;
            }
            i++;
        }
    }
    if(index_max!=index_min&&index_max>=0&&index_min>=0){
       fseek(f,index_min*(long)sizeof(double),SEEK_SET);
       fwrite(&max,sizeof(double),1,f);

       fseek(f,index_max*(long)sizeof(double),SEEK_SET);
       fwrite(&min,sizeof(double),1,f);
    }
    fclose(f);
}
