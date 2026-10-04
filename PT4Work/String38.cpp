// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String38");
    string s,s1,s2;
    pt>>s>>s1>>s2;
    auto k=s.find(s1); 
    while(k!=s.npos){
        s.erase(k,s1.length());
        s.insert(k,s2);
        k=s.find(s1);
    }
    pt<<s;

}
