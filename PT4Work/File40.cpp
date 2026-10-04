// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File40");
    string name1;
    pt>>name1;
    string name2="temp";
    ifstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    int x;
    vector<int>a;
    while(f1.read((char*)&x,sizeof(x))){
        a.push_back(x);
    }
    for(int i=0;i<a.size();i++){
        if(i%2==1){
            int y=0;
            f2.write((char*)&y,sizeof(y));
            f2.write((char*)&y,sizeof(y));
        }
        else{
            f2.write((char*)&a[i],sizeof(a[i]));
        }
    }
    f1.close();
    f2.close();
    remove(name1.c_str());
    rename(name2.c_str(),name1.c_str());
}
