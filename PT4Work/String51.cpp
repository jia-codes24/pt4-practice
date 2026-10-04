// This task must be solved with the string class
// and its member functions (not char* !)
#include <string>
#include "pt4.h"
#include<sstream>
#include<vector>
#include<algorithm>
using namespace std;

void Solve()
{
    Task("String51");
    istringstream stream(GetString());
    string word;
    vector<string>words;
    stream>>word;
    while(stream){
        words.push_back(word);
        stream>>word;
    }
    sort(words.begin(),words.end());
    string result;
    for(int i=0;i<(int)words.size();i++){
        result+=words[i];
        result+=' ';

    }
    result.pop_back();
    pt<<result;
}
