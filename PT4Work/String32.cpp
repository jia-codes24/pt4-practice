// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String32");
    string s,s0;
    pt>>s>>s0;
    int count=0;
    auto pos=s.find(s0);
    while(pos!=s.npos){
        count+=1;
        pos=s.find(s0,pos+s0.size());
    }
    pt<<count;
}
