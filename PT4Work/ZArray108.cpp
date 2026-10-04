// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray108");
    int n;pt>>n;
    vector<double>a(n);
    for (double &e:a){
        pt>>e;
    }
    for(int i=0;i<(int)a.size();i++){
        if(a[i]>0){
            a.insert(a.begin()+i,0);
            i++;
        }
    }
    pt<<a;
}
