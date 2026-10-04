// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File1");
    string name;
    pt>>name;
    ofstream f(name);
    f.close();
    pt<<f.good();
    //ofstream f(GetString());
}
