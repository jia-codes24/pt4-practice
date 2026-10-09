// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File47");
    char name1[13],name2[13];
    GetS(name1);
    GetS(name2);
    FILE *f1=fopen(name1,"rb");
    FILE *f2=fopen(name2,"rb");
    char *temp1="temp1";
    char *temp2="temp2";
    FILE *ft1=fopen(temp1,"wb");
    FILE *ft2=fopen(temp2,"wb");
    char a[80];
    int k;
    while((k=fread(a,1,80,f1))){
        fwrite(a,1,k,ft1);
    }
    fclose(f1);
    fclose(ft1);
    while((k=fread(a,1,80,f2))){
        fwrite(a,1,k,ft2);
    }
    fclose(f2);
    fclose(ft2);

    ft2=fopen(temp2,"rb");
    f1=fopen(name1,"ab");
    while((k=fread(a,1,80,ft2))){
        fwrite(a,1,k,f1);
    }
    fclose(f1);
    fclose(ft2);
    ft1=fopen(temp1,"rb");
    f2=fopen(name2,"ab");
    while((k=fread(a,1,80,ft1))){
        fwrite(a,1,k,f2);
    }
    fclose(f2);
    fclose(f1);
    remove(temp1);
    remove(temp2);

}
