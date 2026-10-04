// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix73");
    int m,n;
    pt>>m>>n;
    vector<vector<double>>a(m,vector<double>(n));
    for(auto &row:a){
        for(auto &x:row){
            pt>>x;
        }
    }
    for(int j=n-1;j>=0;j--){
        bool ok=true;
        for(int i=0;i<m;i++){
            if(a[i][j]>=0){
                ok=false;
            }
        }
        if(ok){
            for(int i=0;i<m;i++){
                a[i].insert(a[i].begin()+j+1,0);
            }
            break;
        }
    }
    pt<<a;
}
