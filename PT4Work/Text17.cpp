// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text17");
    string name1,name2;
    pt>>name1>>name2;
    ifstream f1(name1);
    ifstream f2(name2);
    vector<string>a,b;
    string s;
    while(getline(f1,s)){
        a.push_back(s);
    }
    f1.close();
    while(getline(f2,s)){
        b.push_back(s);
    }
    f2.close();
    ofstream g(name1);
    for(int i=0;i<(int)a.size();i++){
        if(i<(int)b.size()){
            g<<a[i]+b[i]<<endl;
        }
        else{
            g<<a[i]<<endl;
        }
    }
    g.close();
}
