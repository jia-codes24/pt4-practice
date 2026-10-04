// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text7");
    string s,name1,name2="temp";
    pt>>s>>name1;
    ifstream f(name1);
    ofstream f2(name2);
    f2<<s<<endl;
    while(f.peek()!=EOF){
        getline(f,s);
        f2<<s<<endl;
    }
    remove(name1.c_str());
    rename(name2.c_str(),name1.c_str());
}
