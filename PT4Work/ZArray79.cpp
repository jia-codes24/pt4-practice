// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray79");
    //1
    int n;
    pt>>n;
    vector<double> a;
    for(int i=0;i<n;i++){
        a.push_back(GetDouble());
    }
    a.begin();
    a.end();
    //2
    vector<double>a(n);
    for(int i=0;i<(int)a.size();i++){
        a[i]=GetDouble();//pt>>a[i]
    }
    //3
    vector<double>a(GetInt());
    for (double &e:a){
        pt>>e;
    }
    //4
    vector<double> a(ptin_iterator<double>(0),
                        ptin_iterator<double>());

    a.pop_back();
    a.insert(a.begin(),0);
    pt<<a;
}
