// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File8");
    string name1,name2;
    pt>>name1>>name2;
    ifstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    double x;
    f1.read((char*)&x,sizeof(x));
    f2.write((char*)&x,sizeof(x));
    //f1.seekg(0,ios::end);
    //int n=f1.tellg()/sizeof(double);
    //f1.seekg((n-1)*sizeof(x),ios::beg);
    f1.seekg(-(int)sizeof(x),ios::end);
    f1.read((char*)&x,sizeof(x));
    f2.write((char*)&x,sizeof(x));
    f1.close();
    f2.close();
}
