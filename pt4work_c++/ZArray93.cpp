// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray93");
    int n;
    pt>>n;
    vector<int>a(n);
    for(auto &e:a){
        pt>>e;
    }
    vector<int>b;
    for(int i=0;i<(int)a.size();i+=2){
        b.push_back(a[i]);
    }
    pt<<b;
}
