// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
#include<iomanip>
#include<cmath>
using namespace std;

void Solve()
{
    Task("Text43");
    double a,b;
    int n;
    string name;
    pt>>a>>b>>n>>name;
    ofstream f(name);
    double h=(b-a)/n;
    for(int i=0;i<=n;i++){
        double x=a+h*i;
        f<<setw(8)<<fixed<<setprecision(4)<<x
        <<setw(12)<<fixed<<setprecision(8)<<sin(x)
        <<setw(12)<<fixed<<setprecision(8)<<cos(x)<<endl;
    }
    f.close();
}
