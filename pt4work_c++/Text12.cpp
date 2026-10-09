// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text12");
    string s;
    pt>>s;
    string name1=GetString();
    ifstream f(name1);
    string s1;
    vector<string>a;
    while(getline(f,s1)){
       a.push_back(s1);
    }
    f.close();
    ofstream g(name1);
    for(int i=0;i<a.size();i++){
        if(a[i]!=""){
            g<<a[i]<<endl;
        }
        else{
            g<<s<<endl;
        }
    }
    g.close();
}
