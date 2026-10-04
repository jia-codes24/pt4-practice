// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File36");
    string name;
    pt>>name;
    string name1="temp";
    ifstream f(name,ios::binary);
    ofstream f1(name1,ios::binary);
    int x;
    vector<int>a;
    while(f.read((char*)&x,sizeof(int))){
        a.push_back(x);
    }
    for(int j=0;j<2;j++){
        for(int i=0;i<(int)a.size();i++){
            f1.write((char*)&a[i],sizeof(int));
        }
    }
    f.close();
    f1.close();
    remove(name.c_str());
    rename(name1.c_str(),name.c_str());
}
