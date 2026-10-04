// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File68");
    char in[13],month[13],year[13];
    GetS(in);
    GetS(month);
    GetS(year);
    FILE *f=fopen(in,"rb");
    FILE *f_m=fopen(month,"wb");
    FILE *f_y=fopen(year,"wb");
    fseek(f,0,SEEK_END);
    int n=ftell(f)/80;
    for(int i=n-1;i>=0;i--){
        char a[80];
        fseek(f,i*80,SEEK_SET);
        fread(a,80,1,f);
        a[79]='\0';
        int m=(a[3]-'0')*10+(a[4]-'0');
        int y=(a[6]-'0')*1000+(a[7]-'0')*100+(a[8]-'0')*10+(a[9]-'0');
        fwrite(&m,sizeof(int),1,f_m);
        fwrite(&y,sizeof(int),1,f_y);
    }
    fclose(f);
    fclose(f_m);
    fclose(f_y);
}
