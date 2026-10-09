// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String5");
    int n;
    GetN(&n);
    for(int i=0;i<n;i++){
        PutC('z'-i);
    }
}
