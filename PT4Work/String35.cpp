// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String35");
    string s,s0;
    pt>>s>>s0;
    auto pos=s.find(s0);
    while(pos!=s.npos){
        s.erase(pos,s0.size());
        pos=s.find(s0);
    }
    pt<<s;
}
