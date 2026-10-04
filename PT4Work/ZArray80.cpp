// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray80");
    int n;
    pt>>n;
    vector<double> a(n);
    for(double &e:a){
        pt>>e;
    }
    a.erase(a.begin());
    a.push_back(0);
    pt<<a;
}
