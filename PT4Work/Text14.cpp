// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text14");
    string name=GetString();
    ifstream f(name);
    string s;
    vector<string>a;
    while(getline(f,s)){
        a.push_back(s);
    }
    f.close();
    ofstream g(name);
    for(int i=0;i<(int)a.size()-1;i++){
        g<<a[i]<<endl;
    }
    g.close();
}
