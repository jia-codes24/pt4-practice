// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String33");
    string s,s0;
    pt>>s>>s0;
    auto pos=s.find(s0);
    if(pos!=s.npos){
        s.erase(pos,s0.size());
    }
    pt<<s;
}
