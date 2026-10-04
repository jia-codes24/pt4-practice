// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String39");
    char s[80];
    char s1[80];
    GetS(s);
    char *p=s;
    while(*p!=' '){
        p++;
    }
    char *start=p+1;
    char *q=start;
    while(*q!=' '&&*q!='\0'){
        q++;
    }
    if(*q=='\0'){
       PutS("");
       return;
    }
    memcpy(s1,start,q-start);
    s1[q-start]='\0';
    PutS(s1);
}
