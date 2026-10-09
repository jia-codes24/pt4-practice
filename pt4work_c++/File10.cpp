// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File10");
    string name1,name2;
    pt>>name1>>name2;
    ifstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    int x;
    vector<int>a;
    while(f1.read((char*)&x,sizeof(x))){
        a.push_back(x);
    }
    for(int i=a.size()-1;i>=0;i--){
        f2.write((char*)&a[i],sizeof(a[i]));
    }
    f1.close();
    f2.close();
}
