// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String9");
    int n;
    GetN(&n);
    char c1,c2;
    GetC(&c1);
    GetC(&c2);
    char s[80];
    for (int i=0;i<n;i+=2){
         s[i]=c1;
         s[i+1]=c2;
    }
    //char *s=p;
   // for(int i=0;i<n;i+=2){
       // *p++=c1;
       // *p++=c2;

   // }
    s[n]="\0";//s[n]=0;
}
