// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
#include<sstream>
using namespace std;

void Solve()
{
    Task("String47");
    string s;
    pt>>s;
    stringstream ss(s);
    string word;
    vector<string>a;
    while(ss>>word){
        a.push_back(word);
    }
    string out;
    for(int i=0;i<=(int)a.size()-1;i++){
        out+=a[i];
        if(i!=(int)a.size()-1){
             out+='.';
        }
    }
    pt<<out;
}
