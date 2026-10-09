// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File6");
    string name;
    int k,res=-1;
    pt>>k>>name;
    ifstream f(name,ios::binary);
    f.seekg(0,ios::end);
    int size=f.tellg()/sizeof(int);
    if(k<=size){
        f.seekg((k-1)*4);
        f.read((char*)&res,4);
    }
    f.close();
    pt<<res;
}
