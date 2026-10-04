// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File67");
    char in[13],month[13],day[13];
    GetS(in);
    GetS(day);
    GetS(month);
    FILE *f=fopen(in,"rb");
    FILE *f_d=fopen(day,"wb");
    FILE *f_m=fopen(month,"wb");
    char a[80];
    while(fread(a,80,1,f)){
        a[79]='\0';
        int d=(a[0]-'0')*10+(a[1]-'0');
        int m=(a[3]-'0')*10+(a[4]-'0');
        fwrite(&d,sizeof(int),1,f_d);
        fwrite(&m,sizeof(int),1,f_m);
    }
    fclose(f);
    fclose(f_d);
    fclose(f_m);
}
