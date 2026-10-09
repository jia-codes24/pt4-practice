// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text4");
    string name;
    pt>>name;
    ifstream f(name);
    int nc=0,ns=0;
    while(f.peek()!=EOF){
        string s;
        getline(f,s);
        ns+=1;
        nc+=s.length();
    }
    pt<<nc<<ns;
    f.close();
}
