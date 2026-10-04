// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text44");
    ifstream f(GetString());
    string s;
    int count=0,sum=0;
    while(getline(f,s)){
        int x=stoi(s);
        count+=1;
        sum+=x;
    }
    f.close();
    pt<<count<<sum;
}
