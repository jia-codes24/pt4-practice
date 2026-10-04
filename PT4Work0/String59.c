// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String59");
    char s[80];
    GetS(s);
    char *token=strtok(s,".");
    char *last=token;
    while(token!=NULL){
        last=token;
        token=strtok(NULL,".");
    }
    if(s[strlen(s)-1]=='.'){
        PutS(" ");
        return;
    }
    PutS(last);
}
