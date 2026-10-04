// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String40");
    char s[80];
    char s1[80];
    GetS(s);
    char *p=s;
    while(*p!=' '){
        p++;
    }
    char *start=p+1;
    char *q=s+strlen(s)-1;
    while(*q!=' ' && q>start){
        q--;
    }
    char *end=q;
    if(start==end){
        PutS("");
        return;
    }
    memcpy(s1,start,end-start);
    s1[end-start]='\0';
    PutS(s1);

}
