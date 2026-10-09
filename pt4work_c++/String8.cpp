// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String8");
    int n;
    char c;
    pt>>n>>c;
    string s(n,c);
    pt<<s;
}
