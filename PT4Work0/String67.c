// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String67");
    char t[80], s[80];
    GetS(t);

    int n  = strlen(t);
    int ne = n / 2;     
    int no = n - ne;     
    for (int j = 0; j < ne; j++)
    {
        int orig_index = 2 * (j + 1) - 1;  
        s[orig_index] = t[j];
    }
    for (int j = 0; j < no; j++)
    {
        int orig_index = 2 * (no - 1 - j);  
        s[orig_index] = t[ne + j];
    }
    s[n] = '\0';
    PutS(s);
}
