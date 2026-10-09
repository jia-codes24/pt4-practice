// This task must be solved with vector<int>
// or vector<double> (not an array!)
#include <vector>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("ZArray85");
    int n,k;
    pt>>n;
    vector<double>a(n);//用迭代器进行读取
    for (auto &e:a){
        pt>>e;
    }  
    pt>>k;
    for(int i=0;i<k;i++){
        a.insert(a.begin(),a.back());//insert为三个元素时 分别代表位置数量和元素a.insert(a.end(),a.begin(),a.begin()+k);
        a.pop_back();
    }
    pt<<a;
    //后k个元素构成b 
    //用copy函数（+迭代器）
    // list<double>a(ptin(0),ptin())
    //int k=GetInt()
    //auto p=a.begin() or p=a.end()
    //advance(p,k); or advance(p,-k)
    //a.insert(a.begin(),p,a.end())
    //a.erase(p,a.end());
    //size 实际个数 capacity 容量

    vector<double>a(ptin(0),ptin());
    int k=GetInt();
    reverse(a.begin(),a.begin()+k);
    reverse(a.begin()+k,a.end());//翻转时左开右闭区间

    
}
