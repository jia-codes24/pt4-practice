// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("File63");
    string name,name1,name2;
    int k;
    pt>>k>>name>>name1>>name2;
    ifstream f(name,ios::binary);
    ofstream f1(name1,ios::binary);
    ofstream f2(name2,ios::binary);
    while(f.peek()!=EOF){
        char s[80];
        f.read(s,80);
        char c=' ';
        if ((int)strlen(s)>=k){
            s[k]='\0';
            c=s[k-1];
        }
        f1.write(s,80);
        f2.write((char*)&c,1);
    }
    f.close();
    f1.close();
    f2.close();

}
