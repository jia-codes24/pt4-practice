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
    Task("String65");
    char s[200];
    char C;  
    GetS(s);
    GetC(&C);         
   
          
    int n = strlen(s);
    int pos = -1;
    for (int i = 0; i < n; i++)
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))
        {
            pos = i;
            break;
        }

    int K = 0;
    if (pos != -1)
    {
        char E = s[pos];  

        if (E >= 'A' && E <= 'Z')
            K = (E - C + 26) % 26;
        else if (E >= 'a' && E <= 'z')
            K = (E - C + 26) % 26;
    }
    for (int i = 0; i < n; i++)
        s[i] = shift_left(s[i], K);

    PutN(K);  
    PutS(s);
}
