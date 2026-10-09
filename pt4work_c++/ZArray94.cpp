// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray94");
    int n;pt>>n;
    vector<int>a(n);
    for(int &e:a){
        pt>>e;
    }
    vector<int>b;
    for(int i=1;i<n;i+=2){
        b.push_back(a[i]);
    }
    pt<<b;
}
