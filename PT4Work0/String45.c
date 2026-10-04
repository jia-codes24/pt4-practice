// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String45");
    char s[80];
    GetS(s);
    int min=INT_MAX;
    char *p=s;
    while(*p!='\0'){
        while(*p==' ')p++;
        if(*p=='\0')break;
        int len=0;
        while(*p!=' '&&*p!='\0'){
              len+=1;
              p+=1;
        }
        if(len<min){
            min=len;
        }
    }
    PutN(min);
}
