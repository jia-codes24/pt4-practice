// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String26");
    int n;
    string s;
    pt>>n>>s;
    if((int)s.size()<n){
        s.insert(0,string(n-s.size(),'.'));
    }
    else{
        s.erase(s.begin(),s.end()-n);
    }
    pt<<s;
}
