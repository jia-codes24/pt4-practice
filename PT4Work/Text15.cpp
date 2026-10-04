// This task must be solved with the file stream classes
#include <fstream>
#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Text15");
    int k;
    string name1,name2="temp";
    pt>>k>>name1;
    ifstream f1(name1);
    ofstream f2(name2);
    string s;
    vector<string>a;
    while(getline(f1,s)){
        a.push_back(s);
    }
    for(int i=0;i<a.size();i++){
        if(i+1!=k){
            f2<<a[i]<<endl;
        }
    }
    f1.close();
    f2.close();
    remove(name1.c_str());
    rename(name2.c_str(),name1.c_str());
}
