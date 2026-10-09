// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File5");
    string name;
    pt>>name;
    ifstream f(name,ios::binary);
    int res=-1;
    if(f){
        f.seekg(0,ios::end);
        res=f.tellg()/sizeof(int);
    }
    pt<<res;
    f.close();
}
