#include "pt4.h"
using namespace std;
class intstack{
private:
    PNode top;
public:
    intstack(){
        pt>>top;
    }
    intstack(PNode t):top(t){}
    void push(int d);
    void put(){pt<<top;}
};
viod 
void Solve()
{
    Task("Dynamic11");
    intstack s;
    int n=GetInt();
    for(int i=0;i<n;i++){
        s.push(GetInt());
    }
    s.put();
}
