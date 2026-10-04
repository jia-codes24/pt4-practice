// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File35");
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
    for(int j=0;j<50-(int)a.size();j++){
        int y=0;
        f2.write((char*)&y,sizeof(int));
    }
    for(int i=0;i<(int)a.size();i++){
        f2.write((char*)&a[i],sizeof(int));
    }
    f.close();
    f2.close();
    remove(name.c_str());
    rename(name2.c_str(),name.c_str());
}
