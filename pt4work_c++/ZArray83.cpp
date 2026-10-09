// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray83");
    int n;
    pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    a.insert(a.begin(),a.back());
    a.pop_back();
    pt<<a;
}
