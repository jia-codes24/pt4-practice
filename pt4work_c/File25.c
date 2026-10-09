// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File25");
    char name[80];
    GetS(name);
    char *name2="temp";
    FILE *f = fopen(name, "rb");
    FILE *f2 = fopen(name2, "wb");
    int size = sizeof(int);
    //1
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    fseek(f,0,SEEK_SET);
    for (int i=0;i<n;i++){
        double b;
        fread(&b,size,1,f);
        b=b*b;
        fwrite(&b,size,1,f2);
    }
    //2
    while(true){
        double d;
        fread(&d,size,1,f);
        if(feof(f)) break;
        d=d*d;
        fwrite(&d,size,1,f2);
    }
    //3
    double d;
    while(fread(&d,size,1,f)){
        d=d*d;
        fwrite(&d,size,1,f2);
    }
    fclose(f);
    fclose(f2);

    remove(name);
    rename(name2,name);
    //4 原地修改
    char name[80];
    GetS(name);
    FILE *f = fopen(name, "r+b");
    int size = sizeof(double);
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    fseek(f,0,SEEK_SET);
    for(int i=0;i<n;i++){
        double d;
        fread(&d,size,1,f);
        d=d*d;
        fseek(f,-size,SEEK_CUR);
        fwrite(&d,size,1,f);
        fflush(f);
    }
}
