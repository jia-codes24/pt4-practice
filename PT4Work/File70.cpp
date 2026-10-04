// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;
string yyyymmdd(string s){
    return s.substr(6,4)+s.substr(3,2)+s.substr(0,2);
}
bool winter(string s){
    int n=stoi(s.substr(4,2));
    return n==12||n==1||n==2;
}
void Solve()
{
    Task("File70");
    ifstream f(GetString(),ios::binary);
    ofstream g(GetString(),ios::binary);
    vector<string>a;
    while(f.peek()!=EOF){
        char buf[80];
        f.read(buf,80);
        string pre=buf;
        string s=yyyymmdd(pre);
        if(winter(s)){
            a.push_back(buf);
        }
    }
    for(int i=(int)a.size()-1;i>=0;i--){
        g.write(a[i].c_str(),80);
    }
    f.close();
    g.close();
}
