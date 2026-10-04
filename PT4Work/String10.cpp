// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String10");
    string s;
    pt>>s;
    string s2;
    for(char c:s){
        s2=c+s2;
    }
    pt<<s2;
    //reverse(s.begin(),s.end())
}
