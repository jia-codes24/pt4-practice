// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File69");
    char in[13],out[13];
    GetS(in);
    GetS(out);
    FILE *f=fopen(in,"rb");
    FILE *f_out=fopen(out,"wb");
    char a[80];
    while(fread(a,80,1,f)){
        a[79]='\0';
        int m=(a[3]-'0')*10+(a[4]-'0');
        if(m<=9&&m>=6){
            fwrite(a,80,1,f_out);
        }

    }
    fclose(f);
    fclose(f_out);
}
