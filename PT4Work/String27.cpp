// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String27");
    int n1,n2;
    string s1,s2;
    pt>>n1>>n2>>s1>>s2;
    pt<<s1.substr(0,n1)+s2.substr(s2.size()-n2);


}
