// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String26");
    int n;
    GetN(&n);
    char s[80];
    GetS(s);
    int len=strlen(s);
    if(n<len){
       strcpy(s,s+(len-n));
    }else{
        memmove(s+(n-len),s,len+1);
        memset(s,".",n-len);
    }
    Put(s);
}
