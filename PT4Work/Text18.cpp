// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text18");
    int k;
    string name;
    pt>>k>>name;
    ifstream f(name);
    vector<string>a;
    string s;
    while(getline(f,s)){
        if((int)s.length()<k)
            a.push_back("");
        else
            a.push_back(s.substr(k));
    }
    f.close();
    ofstream g(name);
    for(int i=0;i<(int)a.size();i++){
        g<<a[i]<<endl;
    }
}
