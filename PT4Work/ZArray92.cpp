// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray92");
    int n;
    pt>>n;
    vector<int> a(n);
    for(int &e:a){
        pt>>e;
    }
    for(int i=n-1;i>=0;i--){
        if(a[i]%2!=0){
            a.erase(a.begin()+i);
        }
    }
    pt<<a.size()<<a;
}
