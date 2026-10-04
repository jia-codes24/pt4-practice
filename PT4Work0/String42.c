// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String42");
    char s[80];
    GetS(s);
    int count=0;
    char *p=s;
    while(*p!='\0'){
        while (*p==' ')p++;
        if(*p=='\0')break;
        char first=*p;
        char last=first;
        while(*p!='\0'&&*p!=' '){
             last=*p;
             p++;
        }
        if(first==last){
            count+=1;
        }
    }
    PutN(count);
}
