// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text16");
    string name;
    string name2="temp";
    pt>>name;
    ifstream f(name);
    ofstream g(name2);
    string s;
    vector<string>a;
    while(getline(f,s)){
        a.push_back(s);
    }
    for(int i=0;i<a.size();i++){
        if(a[i]!=""){
            g<<a[i]<<endl;
        }
    }
    f.close();
    g.close();
    remove(name.c_str());
    rename(name2.c_str(),name.c_str());
}
