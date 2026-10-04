// This task must be solved with the file stream classes
#include <fstream>
#include<iomanip>
#include<cmath>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text42");
    double a,b;
    int n;
    pt>>a>>b>>n;
    double h=(b-a)/n;
    ofstream f(GetString());
    f<<fixed;
    for(int i=0;i<=n;i++){
        double x=a+i*h;
        f<<setw(10)<<setprecision(4)<<x<<setw(15)<<setprecision(8)<<sqrt(x)<<endl;
    }
}
