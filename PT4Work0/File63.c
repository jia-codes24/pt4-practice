// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

#define size 80

void Solve()
{
    Task("File63");
    int k;
    GetN(&k);
    char name[size];
    GetS(name);
    FILE *f=open(name,"rb");
    GetS(name);
    FILE *f1=open(name,"wb");
    GetS(name);
    FILE *f2=open(name,"wb");
    char s[size];
    while (fread(s,size,1,f)){
        char c=' ';
        if(strlen(s)>=k){
            c=s[k-1];
            s[k]=0;
        }
        fwrite(s,size,1,f1);
        fwrite(&c,1,1,f2);
    }
    


}
