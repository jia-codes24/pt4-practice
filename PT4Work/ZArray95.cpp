// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray95");
    int n;pt>>n;
    vector<int>a(n);
    for(int &e:a){
        pt>>e;
    }
    vector<int>b;
    for(int i=0;i<n;i++){
        if(a[i]!=a[i-1]){
            b.push_back(a[i]);
        }
    }
    pt<<b;
}
