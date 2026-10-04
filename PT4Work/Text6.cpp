// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text6");
    string name,name1;
    pt>>name>>name1;
    ifstream f1(name1);
    ofstream f(name,ios::app);
    string s;
    while(getline(f1,s)){
        f<<s<<endl;
    }
    f.close();
    f1.close();
}
