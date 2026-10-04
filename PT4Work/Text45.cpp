// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text45");
    ifstream f(GetString());
    string s;
    int count=0;
    double sum=0.0;
    while(getline(f,s)){
        double x=stod(s);
        if(x!=(int)x){
            count+=1;
            sum+=x;
        }
    }
    f.close();
    pt<<count<<sum;
}
