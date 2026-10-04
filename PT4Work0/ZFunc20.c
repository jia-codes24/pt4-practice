// Do NOT use arrays!
#include "pt4.h"
double Fact2(int N){
    double result=1.0;
    if(N%2==1){
       for(int i=1;i<=N;i+=2){
        result *=i;
    }
    }
    else{
    for(int i=2;i<=N;i+=2){
        result *=i;
    }
    }
    return result;
}

void Solve()
{
    Task("ZFunc20");
    int  N;
    for(int i=0;i<5;i++){
           
            GetN(&N);
            double result=(Fact2(N));
            PutD(result);
            }

    }

