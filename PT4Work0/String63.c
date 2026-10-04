// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"
char shift_right(char c, int k)
{
    if (c >= 'A' && c <= 'Z')
        return 'A' + ( (c - 'A' + k) % 26 );
    if (c >= 'a' && c <= 'z')
        return 'a' + ( (c - 'a' + k) % 26 );
    return c;
}
void Solve()
{
    Task("String63");
    int K;
    char s[200];
    GetS(s);
    GetN(&K);    
    int n = strlen(s);
    for (int i = 0; i < n; i++)
        s[i] = shift_right(s[i], K);

    PutS(s);
}
