// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray111");
    int n;pt>>n;
    vector<int>a(n);
    for(int &e:a){
        pt>>e;
    }
    vector<int>b;
    for(int x:a){
        b.push_back(x);
        if(x%2!=0){
            b.push_back(x);
            b.push_back(x);
        }
    }
    pt<<b;
}
