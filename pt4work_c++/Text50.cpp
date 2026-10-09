// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text50");
    string name,name1,name2;
    pt>>name>>name1>>name2;
    ifstream f(name);
    ofstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    while(f.peek()!=EOF){
        string s;
        getline(f,s);
        string s0=s.substr(0,30);
        char s1[80];
        strcpy(s1,s0.c_str());
        f1.write(s1,80);
        s0=s.substr(30);
        double a=stod(s0);
        f2.write((char*)&a,8);
    }
    f.close();
    f1.close();
    f2.close();
}
