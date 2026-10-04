// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File46");
    char name[13];
    GetS(name);
    int n;
    GetN(&n);
    for (int i=0;i<n;i++){
        char names[13];
        GetS(names);
        FILE *in=fopen(names,"rb");
        FILE *out=fopen(name,"ab");

        char a[80];
        int k;
        while((k=fread(a,1,80,in))!=0){
             fwrite(a,1,k,out);
        }
        fclose(in);
        fclose(out);
       
    }
    
    


    
}
