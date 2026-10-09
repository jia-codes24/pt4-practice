// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text8");
    string name1,name2,name="temp";
    pt>>name1>>name2;
    ifstream f1(name1);
    ifstream f2(name2);
    ofstream g(name);
    string s1,s2;
    vector<string>a1;
    vector<string>a2;
    while(getline(f1,s1)){
        a1.push_back(s1);
    }
    while(getline(f2,s2)){
        a2.push_back(s2);
    }
    for(int i=0;i<a2.size();i++){
        g<<a2[i]<<endl;
    }
     for(int i=0;i<a1.size();i++){
        g<<a1[i]<<endl;
    }
    f1.close();
    f2.close();
    g.close();
    remove(name1.c_str());
    rename(name.c_str(),name1.c_str());
}
