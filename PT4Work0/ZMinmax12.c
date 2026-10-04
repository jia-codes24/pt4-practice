// Do NOT use arrays!
#include "pt4.h"
#include "float.h"
void Solve()
{
    Task("ZMinmax12");
    int N;
    double X;
    GetN(&N);
    double min=DBL_MAX;
    for(int i=0;i<N;i++){
        GetD(&X);
        if(X>0&&X<min){
            min=X;
        }
        }
    if(min==DBL_MAX){
        min=0;
    }
    
    PutD(min);
} 
