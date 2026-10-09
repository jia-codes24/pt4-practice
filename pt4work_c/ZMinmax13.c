// Do NOT use arrays!
#include "pt4.h"
#include "float.h"
void Solve()
{
    Task("ZMinmax13");
    int N;
    GetN(&N);
    int x;
    int max=INT_MIN;
    int index=-1;
    for(int i=0;i<N;i++){
        GetN(&x);
        if(x%2!=0&&x>max){
            max=x;
            index=i;
        }
    }
    PutN(index);
}
