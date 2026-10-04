// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File8");
    char name1[13];
    char name2[13];
    GetS(name1);
    GetS(name2);
    FILE*f1=fopen(name1,"rb");
    FILE*f2=fopen(name2,"wb");
    double first,last;
    fread(&first,sizeof(double),1,f1);
    fseek(f1,-sizeof(double),SEEK_END);
    fread(&last,sizeof(double),1,f1);

    fwrite(&first,sizeof(double),1,f2);
    fwrite(&last,sizeof(double),1,f2);
    fclose(f1);
    fclose(f2);

}
