// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text49");
    string name1,name2,name="temp";
    pt>>name1>>name2;
    ifstream f1(name1);
    ifstream f2(name2,ios::binary);
    ofstream g(name);
    string s;
    int x;
    while(getline(f1,s)){
        if(f2.read((char*)&x,sizeof(x))){
            s+=to_string(x);
        }
        g<<s<<endl;
    }
    f1.close();
    f2.close();
    g.close();
    remove(name1.c_str());
    rename(name.c_str(),name1.c_str());
}
