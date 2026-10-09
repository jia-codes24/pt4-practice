// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
#include<iomanip>
using namespace std;

void Solve()
{
    Task("Text41");
    string n1,n2,n3,n4;
    pt>>n1>>n2>>n3>>n4;
    ifstream f1(n1,ios::binary),f2(n2,ios::binary),f3(n3,ios::binary);
    ofstream f4(n4);
    int a,b,c;
    while(f1.read((char*)&a,sizeof(a))&&
        f2.read((char*)&b,sizeof(b))&&
        f3.read((char*)&c,sizeof(c))){
        f4<<"|"<<left<<setw(20)<<a
          <<setw(20)<<b
          <<setw(20)<<c
          <<"|"<<endl;
    }
    f1.close();
    f2.close();
    f3.close();
}
