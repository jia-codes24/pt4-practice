#include "pt4.h"
using namespace std;
int digitcount(string s,int pos){
    if(pos==(int)s.size()) return 0;
    return (isdigit(s[pos])?1:0)+digitcount(s,pos+1);
}    
void Solve()
{
    Task("Recur12");
    for(int i=0;i<5;i++){
        string s;
        pt>>s;
        pt<<digitcount(s,0);
    }
}
