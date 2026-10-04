// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String32");
    char s[80],s0[80];
    GetS(s);
    GetS(s0);
    int k=0;
    int len0=strlen(s0);
    char *p=strstr(s,s0);
    while (p!=0){
        k++;
        p=strstr(p+1,s0);
    }
}
