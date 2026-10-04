// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix6");
    int m,n;
    double r;
    pt>>m>>n>>r;
    vector<double>a(n);
    for(auto &e:a){
        pt>>e;
    }
    vector<vector<double>>b(m,vector<double>(n));
    for(int j=0;j<n;j++){
        b[0][j]=a[j];
    }
    for(int i=1;i<m;i++){
        for(int j=0;j<n;j++){
            b[i][j]=b[i-1][j]*r;
        }
    }
    pt<<b;
}
