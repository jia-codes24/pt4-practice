// Do NOT use arrays!
#include "pt4.h"
#include"float.h"
void Solve()
{
    Task("ZMinmax15");
    double B,C,x,max=DBL_MIN;
    GetD(&B);GetD(&C);
    int index_max=0;
    for (int i=0;i<10;i++){
        GetD(&x);
        if(x>=B&&x<=C&&x>max){
            max=x;
            index_max=i;
        }
    }
    if (index_max==0){PutD(-1.0);PutN(-1);}
    else            {PutD(max);PutN(index_max);}
}
