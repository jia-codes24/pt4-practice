// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String29");
    char c;
    string s;
    string s0;
    pt>>c>>s>>s0;
    string s2;
    for(auto x:s){
        if(x==c){
            s2+=s0;
        }
        s2+=x;
    }
    pt<<s2;
}
