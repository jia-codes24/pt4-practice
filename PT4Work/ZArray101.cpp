// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray101");
    int n;
    pt>>n;
    vector<double>a(n);
    for(auto &e:a){
        pt>>e;
    }
    int k;
    pt>>k;
    a.insert(a.begin()+k,0.0);
    pt<<a;
}
