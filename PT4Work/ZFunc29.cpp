#include "pt4.h"
using namespace std;
void ard(int d,int &k){
    k=k*10+d;
}
void Solve()
{
    Task("ZFunc29");
    int k;
    pt>>k;
    for(int i=0;i<2;i++){
        ard(GetInt(),k);
        pt<<k;
    }
}
