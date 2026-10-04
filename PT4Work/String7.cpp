// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String7");
    string s;
    pt>>s;
    pt<<(int)s[0]<<(int)s[s.length()-1];
    //s.front()<<s.back()
}
