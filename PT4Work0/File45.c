// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File45");
    char n1[13],n2[13],n3[13];
    GetS(n1);
    GetS(n2);
    GetS(n3);
    long s1,s2,s3;

    FILE*f1=fopen(n1,"rb");
    fseek(f1,0,SEEK_END);
    s1=ftell(f1);
    fclose(f1);
    FILE*f2=fopen(n2,"rb");
    fseek(f2,0,SEEK_END);
    s2=ftell(f2);
    fclose(f2);
    FILE*f3=fopen(n3,"rb");
    fseek(f3,0,SEEK_END);
    s3=ftell(f3);
    fclose(f3);
    char *min=n1;
    char *max=n1;
    long smin=s1;
    long smax=s1;

    if(s2<smin){smin=s2;min=n2;};
    if(s3<smin){smin=s3;min=n3;};
    if(s2>smax){smax=s2;max=n2;};
    if(s3>smax){smax=s3;max=n3;};
    
    FILE*f_t1=fopen(max,"rb");
    FILE*f_t2=fopen("temp","wb");
    char a[16];
    int k;
    while((k=fread(a,1,16,f_t1))){
        fwrite(a,1,k,f_t2);
    }
    fclose(f_t1);
    fclose(f_t2);
    remove(min);
    rename("temp",min);
}
