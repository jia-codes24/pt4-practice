// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String39");
    string s;
    pt>>s;
    auto p1=s.find(" ");
    auto p2=s.find(" ",p1+1);
    if(p2!=s.npos){
        pt<<s.substr(p1+1,p2-p1-1);
    }else{
        pt<<"";
    }

}
