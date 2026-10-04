// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text51");
    string n1,n2,n3,n4;
    pt>>n1>>n2>>n3>>n4;
    ifstream f1(n1);
    ofstream f2(n2,ios::binary);
    ofstream f3(n3,ios::binary);
    ofstream f4(n4,ios::binary);
    double a,b,c;
    while(f1>>a>>b>>c){
       f2.write((char*)&a,sizeof(double));
       f3.write((char*)&b,sizeof(double));
       f4.write((char*)&c,sizeof(double));
    }
    f1.close();f2.close();f3.close();f4.close();
}
