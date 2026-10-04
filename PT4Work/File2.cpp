// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File2");
    string name;
    int n;
    pt>>name>>n;
    ofstream f(name,ios::binary);
    for(int i=0;i<n;i++){
        int k=i*2+2;
        f.write((char*)&k,sizeof(int));
    }
    f.close();
}
