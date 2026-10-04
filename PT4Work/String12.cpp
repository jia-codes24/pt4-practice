// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String12");
    string s;
    int n;
    pt>>s;
    pt>>n;
    string s1="";
    for(int i=0;i<(int)s.size();i++){
        s1+=s[i];
        if(i!=(int)s.size()-1){
            s1+=string(n,'*');
        }
    }
    pt<<s1;
}
