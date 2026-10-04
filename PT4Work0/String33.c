// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String33");
    char s[80];
    char s1[80];
    GetS(s);
    GetS(s1);
    int lens=strlen(s);
    int lens1=strlen(s1);
    for(char *p=s;p<=s+lens-lens1;p++){
        if(memcmp(p,s1,lens1)==0){
            strcpy(p,p+lens1);
            break;
        }
    }
    PutS(s);
}
