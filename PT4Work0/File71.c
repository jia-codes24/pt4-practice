// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"
#include<string.h>
void Solve()
{
    Task("File71");
    char name[13];
    GetS(name);
    FILE *f=fopen(name,"rb");
    int have=0;
    int bestday=0,bestmonth=0,bestyear=0;
    char best[80];
    best[0]=0;
    char a[80];
    while(fread(a,80,1,f)){
        a[79]=0;
        int d=(a[0]-'0')*10+(a[1]-'0');
        int m=(a[3]-'0')*10+(a[4]-'0');
        int y=(a[6]-'0')*1000+(a[7]-'0')*100+(a[8]-'0')*10+(a[9]-'0');
        if(m>=3&&m<=5){
            if(!have||y<bestyear||(y==bestyear&&(m<bestmonth||(m==bestmonth&&d<bestday)))){
               strcpy(best,a);
               have=1;bestday=d;bestmonth=m;bestyear=y;
            }
               
        }
       
    }
    fclose(f);
    PutS(have?best:"");


}
