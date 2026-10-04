// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix5");
    int m,n;
    pt>>m>>n;
    double d;
    pt>>d;
    vector<double>a(m);
    for(auto &e:a){
        pt>>e;
    }
    vector<vector<double>>b(m,vector<double>(n));
    for(int i=0;i<m;i++){
        b[i][0]=a[i];
    }
    for(int i=0;i<m;i++){
        for(int j=1;j<n;j++){
            b[i][j]=b[i][j-1]+d;
        }
    }
    pt<<b;
}
