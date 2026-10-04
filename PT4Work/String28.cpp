// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String28");
    char c;
    pt>>c;
    string s;
    pt>>s;
    string s1;
    for(auto &x:s){
        s1+=x;
        if(x==c){
            s1+=x;
        }
    }
    pt<<s1;
}
