// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text13");
    string name=GetString();
    ifstream f(name);
    vector<string>a;
    string s;
    while(getline(f,s)){
        a.push_back(s);
    }
    f.close();
    ofstream g(name);
    for(int i=1;i<(int)a.size();i++){
        g<<a[i]<<endl;
    }
    g.close();
}
