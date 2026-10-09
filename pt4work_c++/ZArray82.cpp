// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray82");
    int n;
    pt>>n;
    vector<double>a(n);
    for(auto &e:a){
        pt>>e;
    }
    int k;
    pt>>k;
    for(int i=0;i<k;i++){
        a.erase(a.begin());
        a.push_back(0.0);
    }
    pt<<a;
}
