// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String4");
    int n;
    pt>>n;
    for(int i=0;i<n;i++){
        pt<<char('A'+i);
    }
    
}
