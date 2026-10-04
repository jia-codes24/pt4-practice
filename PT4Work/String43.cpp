// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
#include <sstream>
using namespace std;

void Solve()
{
    Task("String43");
    istringstream stream (GetString());
    int n=0;
    string word;
    stream>>word;
    while(stream){
        if(word.find('E')!=word.npos){
            n+=1;
        }
        stream>>word;
    }
    pt<<n;
}
