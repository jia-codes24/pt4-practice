// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray107");
    int n;
    pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    for(int i=(a.size()-1)/2*2;i>=0;i-=2){
        a.insert(a.begin()+i,a[i]);
        a.insert(a.begin()+i,a[i]);
    }
    pt<<a;
}
