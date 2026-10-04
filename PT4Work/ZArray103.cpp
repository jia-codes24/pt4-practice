// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray103");
    int n;
    pt>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    int imin=0,imax=0;
    for(int i=0;i<n;i++){
        if(a[i]<a[imin]) imin=i;
        if(a[i]>a[imax]) imax=i;
    }
    a.insert(a.begin()+imin,0);
    if(imax>=imin) imax+=1;
    a.insert(a.begin()+imax+1,0);
    pt<<a;
}
