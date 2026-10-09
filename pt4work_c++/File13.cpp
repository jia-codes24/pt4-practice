// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File13");
    string name,name1,name2;
    pt>>name>>name1>>name2;
    ifstream f(name,ios::binary);
    ofstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    int x;
    vector<int>a;
    vector<int>b;
    while(f.read((char*)&x,sizeof(x))){
        if(x>0){
            a.push_back(x);
        }
        else if(x<0){
            b.push_back(x);
        }
    }
    for(int i=a.size()-1;i>=0;i--){
        f1.write((char*)&a[i],sizeof(a[i]));
    }
    for(int i=b.size()-1;i>=0;i--){
        f2.write((char*)&b[i],sizeof(b[i]));
    }
    f.close();
    f1.close();
    f2.close();
}
