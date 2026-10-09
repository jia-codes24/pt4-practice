// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{  
    Task("Text47");
    ifstream f(GetString());
    int count=0,sum=0;
    while(f.peek()!=EOF){
        string s;
        getline(f,s);
        double r=stod(s);
        if(r==(int)r){
            count+=1;
            sum+=(int)r;
        }
    }
    pt<<count<<sum;
}
