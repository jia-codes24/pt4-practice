// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray86");
    int n;
    pt>>n;
    vector<double> a(n);
    for(double &e:a){
        pt>>e;
    }
    int k;
    pt>>k;
    for(int i=0;i<k;i++){
        a.push_back(a[0]);
        a.erase(a.begin());
    }
    pt<<a;
}
