// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;
string yyyymmdd(string s){
    return s.substr(6,4)+s.substr(3,2)+s.substr(0,2);
}
bool spring (string s){
    int n=stoi(s.substr(4,2));
    return n==4||n==5||n==3;
}
void Solve()
{
    Task("File71");
    string name1;
    pt>>name1;
    ifstream f(name1,ios::binary);
    string dmin,smin="";
    while(f.peek()!=EOF){
        char buf[80];
        f.read(buf,80);
        string date=buf;
        string s=yyyymmdd(date);
        if(spring(s)&&(s<smin||smin=="")){
            smin=s;
            dmin=date;
        }
    }
    f.close();
    pt<<dmin;
}
