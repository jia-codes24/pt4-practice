// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;
string YYYYMMDD(string s){
    return s.substr(6,4)+s.substr(3,2)+s.substr(0,2);
}
bool fall(string s){
    int n=stoi(s.substr(4,2));
    return n>=9&&n<=11;
}
void Solve()
{
    Task("File72");
    ifstream f(GetString(),ios::binary);
    string dmax,smax="";
    while(f.peek()!=EOF){
        char buf[80];
        f.read(buf,80);
        string date=buf;
        string s=YYYYMMDD(date);
        if(fall(s)&&s>smax){
            smax=s;
            dmax=date;
        }
    }
    f.close();
    pt<<dmax;
}
