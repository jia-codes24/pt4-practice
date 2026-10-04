// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text9");
    int k;
    pt>>k;
    string name=GetString();
    ifstream f(name);
    string s;
    vector<string>a;
    while(getline(f,s)){
        a.push_back(s);
    }
    f.close();
    ofstream g(name);
    for(int i=0;i<(int)a.size();i++){
        if(i==k-1){
            g<<""<<endl;
        }
         g<<a[i]<<endl;
    }
    g.close();
}
