// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File11");
    string name,name1,name2;
    pt>>name>>name1>>name2;
    ifstream f(name,ios::binary);
    ofstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    vector<double>a;
    double x;
    while(f.read((char*)&x,sizeof(double))){
        a.push_back(x);
    }
    for(int i=0;i<(int)a.size();i+=2){
        f1.write((char*)&a[i],sizeof(a[i]));
    }
    for(int i=1;i<(int)a.size();i+=2){
        f2.write((char*)&a[i],sizeof(a[i]));
    }
    f.close();
    f1.close();
    f2.close();
}
