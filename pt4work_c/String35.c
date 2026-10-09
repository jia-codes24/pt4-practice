// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String35");
    char s[80];
    char s1[80];
    GetS(s);
    GetS(s1);
    int len=strlen(s);
    int len1=strlen(s1);
    for(char *p=s;p<=s+len-len1;p++){
        if(memcmp(p,s1,len1)==0){
            strcpy(p,p+len1);
        }
    }
    PutS(s);
}
