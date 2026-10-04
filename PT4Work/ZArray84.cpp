// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray84");
    int n;
    pt>>n;
    vector<double>a(n);
    for(auto &e:a){
        pt>>e;
    }
    a.insert(a.end(),a.front());
    a.erase(a.begin());
    pt<<a;
}
