// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File68");
    string name,name1,name2;
    pt>>name>>name1>>name2;
    ifstream f(name);
    ofstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    string s;
    int m,y;
    vector<int>a,b;
    while(f>>s){
        m=stoi(s.substr(3,2));
        y=stoi(s.substr(6,4));
        a.push_back(m);
        b.push_back(y);
    }
    for(int i=(int)a.size()-1;i>=0;i--){
        f1.write((char*)&a[i],sizeof(a[i]));
    }
    for(int i=(int)b.size()-1;i>=0;i--){
        f2.write((char*)&b[i],sizeof(b[i]));
    }
    f.close();
    f1.close();
    f2.close();
}
