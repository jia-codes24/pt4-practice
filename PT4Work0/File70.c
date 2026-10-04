// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"
#define size 80
void Solve()
{
    Task("File70");
    char in[13],out[13];
    GetS(in);
    GetS(out);
    FILE *f=fopen(in,"rb");
    FILE* f_o=fopen(out,"wb");
    char s[size];
    fseek(f,0,SEEK_END);
    int n=ftell(f)/size;
    for(int i=n-1;i>=0;i--){
        fseek(f,i*size,SEEK_SET);
        fread(s,size,1,f);

    }
}
