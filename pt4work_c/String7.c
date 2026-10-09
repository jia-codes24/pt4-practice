// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String7");
    char s[80];
    GetS(s);
    PutN(s[0]);
    PutN(s[strlen(s)-1]);
}
