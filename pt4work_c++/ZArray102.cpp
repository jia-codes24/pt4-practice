// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray102");
    int n;pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    int k;pt>>k;
    a.insert(a.begin()+k+1,0);
    pt<<a;
}
