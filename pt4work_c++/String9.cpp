// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String9");
    int n;
    pt>>n;
    char c1,c2;
    pt>>c1>>c2;
    string s;
    for(int i=0;i<n/2;i++){
        s=s+c1+c2;
    }
    pt<<s;
}
