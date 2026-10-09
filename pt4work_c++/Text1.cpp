// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text1");
    string name;
    int n,k;
    pt>>name>>n>>k;
    ofstream f(name);
    string s(k,'*');
    for (int i=0;i<n;i++){
        f<<s<<endl;
    }
    f.close();
}
