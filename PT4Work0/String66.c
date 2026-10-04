// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String66");
    char s[200], t[200];
    GetS(s);

    int n = strlen(s);
    int j = 0;
    for (int i = 1; i < n; i += 2)
        t[j++] = s[i];
    for (int i = n - 1; i >= 0; i--)
        if (i % 2 == 0)       
            t[j++] = s[i];
    t[j] = '\0';
    PutS(t);
}
