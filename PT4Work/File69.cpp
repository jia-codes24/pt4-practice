// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;
string yyyymmdd(string s){
    return s.substr(6,4)+s.substr(3,2)+s.substr(0,2);
}
bool summer(string s){
    int n=stoi(s.substr(4,2));
    return n==6||n==7||n==8;
}
void Solve()
{
    Task("File69");
    ifstream f(GetString(),ios::binary);
    ofstream g(GetString(),ios::binary);
    while(f.peek()!=EOF){
        char buf[80];
        f.read(buf,80);
        string pre=buf;
        string s;
        s=yyyymmdd(pre);
        if(summer(s)){
           g.write(buf,80);
        }
    }
    f.close();
    g.close();
}
