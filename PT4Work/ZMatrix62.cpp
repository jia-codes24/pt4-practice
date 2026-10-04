// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix62");
    int m,n;
    pt>>m>>n;
    vector<vector<double>>a(m,vector<double>(n));
    for(auto &row :a){
        for(auto &x:row){
            pt>>x;
        }
    }
    int k;pt>>k;
    for(int i=0;i<m;i++){
        a[i].erase(a[i].begin()+k);
    }
    pt<<a;
}
