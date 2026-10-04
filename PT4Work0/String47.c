// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String47");
     char s[80];
     GetS(s);
     char *pw;
     for(char *p=s+strlen(s)-1;p!=s;p--){
        if(*p!=' '&&*(p-1)==' '){
            pw=p;
        }
        else if(*p==' '&&*(p-1)!=' '){
            *p='.';
            strcpy(p+1,pw);
        }
     }
     PutS(s);
}
