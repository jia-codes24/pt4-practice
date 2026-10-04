// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String18");
    char s[80];
    GetS(s);
    for (int i=0;i<strlen(s);i++){
        if(s[i]>='a' && s[i]<='z'){
            s[i]=s[i]-32;
        }
        else if(s[i]>='A'&&s[i]<='Z'){
            s[i]=s[i]+32;
        }
    }
    PutS(s);
}
