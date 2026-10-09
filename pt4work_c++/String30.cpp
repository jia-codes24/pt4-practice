// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String30");
    char c;
    string s,s0;
    pt>>c>>s>>s0;
    string s1="";
    for(char x:s){
        s1+=x;
        if(x==c){
            s1+=s0;
        }
    }
    pt<<s1;
}
