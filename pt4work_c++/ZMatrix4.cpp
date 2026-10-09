// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix4");
    int m,n;
    pt>>m>>n;
    vector<double>a(n);
    for(double &e:a){
        pt>>e;
    }
    vector<vector<double>>b(m,vector<double>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            b[i][j]=a[j];
        }
    }
    pt<<b;
}
