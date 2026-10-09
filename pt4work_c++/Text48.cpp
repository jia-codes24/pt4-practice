// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text48");
    string name1,name2;
    pt>>name1>>name2;
    ifstream f(name1);
    ofstream g(name2,ios::binary);
    string s;
    while(f>>s){
        double x=stod(s);
        int a=(int)x;
        if(x==a)
        g.write((char*)&a,sizeof(a));
    }
    f.close();
    g.close();
}
