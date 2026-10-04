// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"
char shift_left(char c, int k)
{
    if (c >= 'A' && c <= 'Z')
        return 'A' + ( (c - 'A' - k + 26 * 10) % 26 );
    if (c >= 'a' && c <= 'z')
        return 'a' + ( (c - 'a' - k + 26 * 10) % 26 );
    return c;
}
void Solve()
{
    Task("String64");
    int K;
    char s[200];
    GetS(s);
    GetN(&K);  
    int n = strlen(s);
    for (int i = 0; i < n; i++)
        s[i] = shift_left(s[i], K);
    PutS(s);
}
