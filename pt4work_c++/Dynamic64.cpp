#include "pt4.h"
using namespace std;
struct TList{
    PNode first,last,current;
};
void tolast(TList &L){
    L.current=L.last;
}
void toprev(TList &L){
    L.current=L.current->Prev;
}
int getdata(TList &L){
    return L.current->Data;
}
bool iffirst(TList &L){
    return L.current==L.first;
}
void Solve()
{
    Task("Dynamic64");
    TList L;
    pt>>L.first>>L.last>>L.current;
    tolast(L);
    int k=1;
    while(1){
        int d=getdata(L);
        if(d%2==0){
            pt<<d;
        }
        if(iffirst(L)){
            break;
        }
        toprev(L);
        k++;
    }
    pt<<k;
}
