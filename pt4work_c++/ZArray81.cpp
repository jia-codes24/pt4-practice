// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray81");
    int n;
    pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    int k;
    pt>>k;
    for(int i=0;i<k;i++){
        a.insert(a.begin(),0.0);
        a.pop_back();
    }
    pt<<a;
}
