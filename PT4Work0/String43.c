// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String43");
    char s[80];
    GetS(s);
    int count=0;
    char *p=s;
    while(*p!='\0'){
        while(*p==' ')p++;
        if(*p=='\0')break;
        while(*p!=' '&&*p!='\0'){
            if(*p=='E'){
                count+=1;
                break;
            }
            p++;
        }
        while(*p!=' '&&*p!='\0'){
            p++;
        }
    }
    PutN(count);
}
