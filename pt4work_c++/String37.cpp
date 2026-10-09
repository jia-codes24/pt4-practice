// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String37");
    string s,s1,s2;
    pt>>s>>s1>>s2;
    auto pos=s.rfind(s1);
    if(pos!=s.npos){
        s.erase(pos,s1.size());
        s.insert(pos,s2);
    }
    pt<<s;
}
