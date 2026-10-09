// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String15");
    char s[80];
    GetS(s);
    int count=0;
    for(int i=0;i<strlen(s);i+=1){
        if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')){
            count+=1;
        }
    }
    PutN(count);
}
