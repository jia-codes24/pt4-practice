// This task must be solved with vector<vector<int>>
// or vector<vector<double>> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZMatrix70");
    int m,n;
    pt>>m>>n;
    vector<vector<double>>a(m,vector<double>(n));
    for(auto &row:a){
        for(auto &x:row){
            pt>>x;
        }
    }
    double max=a[0][0];
    int row=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]>max){
                max=a[i][j];
                row=i;
            }
        }
    }
    a.insert(a.begin()+row,a[row]);
    pt<<a;
}
