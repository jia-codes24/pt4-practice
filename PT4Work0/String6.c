// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String6");
    char c;
    GetC(&c);
    if(c>='0'&&c<='9'){
        PutS("digit");
    }
    else if(c>='A'&&c<='Z'){
        PutS("capital");
    }
    else{
        PutS("small");
    }
}
