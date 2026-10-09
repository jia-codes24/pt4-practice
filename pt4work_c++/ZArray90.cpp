// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray90");
    int n;
    pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    } 
    int k;
    pt>>k;
    a.erase(a.begin()+k);
    pt<<a;
}
