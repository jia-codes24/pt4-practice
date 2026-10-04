// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include<sstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("String46");
    string s;
    pt>>s;
    stringstream ss(s);
    string word;
    ss>>word;
    int max=word.length();
    while(ss>>word){
        if(word.length()>max){
            max=word.length();
        }
    }
    pt<<max;
}
