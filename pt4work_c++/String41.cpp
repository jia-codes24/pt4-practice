// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
#include<sstream>
using namespace std;

void Solve()
{
    Task("String41");
    string s;
    pt>>s;
    int n=1;
    for(int i=1;i<(int)s.length();i++){
        if(s[i]!=' '&&s[i-1]==' '){
            n++;
        }
    }
    pt<<n;
    //istringstream stream(GetString())
    //stream>>word
    //while(stream){
    //  }
}
