// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File12");
    string name1,name2,name3;
    pt>>name1>>name2>>name3;
    ifstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    ofstream f3(name3,ios::binary);
    int x;
    vector<int>a;
    while(f1.read((char*)&x,sizeof(x))){
        a.push_back(x);
    }
    for(int i=0;i<a.size();i++){
        if(a[i]%2==0){
            f2.write((char*)&a[i],sizeof(a[i]));
        }
        else{
            f3.write((char*)&a[i],sizeof(a[i]));
        }
    }
    f1.close();
    f2.close();
    f3.close();
}
