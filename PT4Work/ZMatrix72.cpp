// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix72");
    int m,n;
    pt>>m>>n;
    vector<vector<double>>a(m,vector<double>(n));
    for(auto &row:a){
        for(auto &x:row){
            pt>>x;
        }
    }
    for(int j=0;j<n;j++){
        bool ok=true;
        for(int i=0;i<m;i++){
            if(a[i][j]<=0){
                ok=false;
            }
        }
        if(ok){
            for(int i=0;i<m;i++){
                a[i].insert(a[i].begin()+j,1);
            }
            break;
        }
    }
    pt<<a;

}
