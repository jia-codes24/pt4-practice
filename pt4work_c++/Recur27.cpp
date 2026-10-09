#include "pt4.h"
#include<fstream>
using namespace std;
ofstream f;
string s;
int n;
void step(int n0,char k0,int w,int w_sum){
    s+=k0;
    w_sum+=w;
    if(n0==n){
        if(w_sum==0){
            f<<s<<endl;
        }
    }else{
        step(n0+1,'A',1,w_sum);
        step(n0+1,'B',-1,w_sum);
    }
    s.erase(s.length()-1);
}
void Solve()
{
    Task("Recur27");
    string name;
    pt>>n>>name;
    step(0,'C',0,0);
    f.close();
}
