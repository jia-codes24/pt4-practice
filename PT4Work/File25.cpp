// This task must be solved with the file stream classes
#include <fstream>
#include<cstdio>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File25");
    //1
    string name;
    pt>>name;
    fstream f(name,ios::in|ios::out|ios::binary);
    while (f.peek()!=EOF){
        double x;
        f.read((char *)&x,sizeof(double));
        x=x*x;
        f.seekg(-8,ios::cur);
        f.write((char*)&x,8);
        f.flush();
    }
    f.close();
    //2
    string name;
    pt>>name;
    string name2="temp";
    ifstream f(name,ios::binary);
    ofstream f2(name2,ios::binary);
    while(f.peek()!=EOF){
        double x;
        f.read((char *)&x,sizeof(double));
        x=x*x;
        f2.write((char*)&x,8);
    }
    f.close();
    f2.close();
    remove(name.c_str());
    rename(name2.c_str(),name.c_str())
}
