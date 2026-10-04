// This task must be solved with the file stream classes
#include <fstream>
#include<iomanip>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text40");
    string name1,name2,name3;
    pt>>name1>>name2>>name3;
    ifstream f1(name1,ios::binary);
    ifstream f2(name2,ios::binary);
    ofstream f3(name3);
    while(f1.peek()!=EOF){
        int a1,a2;
        f1.read((char*)&a1,4);
        f2.read((char*)&a2,4);
        f3<<'|'<<setw(30)<<a1<<setw(30)<<a2<<'|'<<endl;
    }
    f1.close();
    f2.close();
    f3.close();

}
