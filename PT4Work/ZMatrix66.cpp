// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix66");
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
                a[i].erase(a[i].begin()+j);
            }
            break;
        }
    }
    pt<<a;
}
