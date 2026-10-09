// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text5");
    string s,name;
    pt>>s>>name;
    ofstream f(name,ios::app);
    f<<s<<endl;
    f.close();
}
