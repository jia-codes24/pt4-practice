// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String19");
    string s=GetString();
    int k=0;
    double a=atof(s.c_str());
    if(a!=atof((s+'1').c_str())){
        k=a==int(a)?1:2;
    }
    pt<<k;
}
