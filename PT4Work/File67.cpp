// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File67");
    string name1,name2,name3;
    pt>>name1>>name2>>name3;
    ifstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    ofstream f3(name3,ios::binary);
    string s;
    while(f1>>s){
        int d=stoi(s.substr(0,2));
        int m=stoi(s.substr(3,2));
        f2.write((char*)&d,sizeof(d));
        f3.write((char*)&m,sizeof(m));
    }
    f1.close();
    f2.close();
    f3.close();
}
