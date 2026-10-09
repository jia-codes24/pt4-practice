// Do NOT use arrays!
#include "pt4.h"
int IsPower5(int K){
if(K<=0) return 0;
while(K%5==0){
    K=K/5;
}
return K==1;
}
void Solve()
{
    Task("ZFunc11");
    int count=0;
    for  (int i=0;i<10;i++){
        int K;
        GetN(&K);
        if(IsPower5(K)){
            count++;
        }
    }
    PutN(count );

}
