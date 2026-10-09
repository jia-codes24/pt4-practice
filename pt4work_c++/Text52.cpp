// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text52");
    string name1,name2;
    pt>>name1>>name2;
    ifstream f1(name1);
    ofstream f2(name2,ios::binary);
    while(f1.peek()!=EOF){
        int sum=0;
        char c;
        int a;
        for(int i=0;i<3;i++){
            f1>>c>>a;
            sum+=a;
        }
        f2.write((char*)&sum,4);
    }
    f1.close();
    f2.close();
}
