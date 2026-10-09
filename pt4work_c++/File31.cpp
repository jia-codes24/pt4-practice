// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File31");
    string name;
    pt>>name;
    string name2="temp";
    ifstream f(name,ios::binary);
    ofstream f2(name2,ios::binary);
    int x;
    vector<int>a;
    while(f.read((char *)&x,sizeof(int))){
        a.push_back(x);
    }
    for(int i=(int)a.size()-50;i<(int)a.size();i++){
        f2.write((char*)&a[i],sizeof(int));
    }
    f.close();
    f2.close();
    remove(name.c_str());
    rename(name2.c_str(),name.c_str());
}
