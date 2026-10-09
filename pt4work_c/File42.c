// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File42");
    char name1[13],name2[13];
    GetS(name1);
    GetS(name2);
    char *temp="temp";
    rename(name1,temp);
    remove(name1);
    rename(name2,name1);
    remove(name2);
    rename(temp,name2);
}
