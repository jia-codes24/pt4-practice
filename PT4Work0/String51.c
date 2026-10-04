// To transform strings in String26-String40 tasks,
// use standard functions from <string.h>.

#include <string.h>
#include "pt4.h"

void Solve()
{
    Task("String51");
    char s[80];
    GetS(s);
    char w[20][80];
    char *p=strtok(s," ");
    int n=0;
    while(p!=0){
        strcpy(w[n++],p);
        p=strtok(0," "); 
    }
    for(int k=1;k<n;k++){
        for(int i=0;i<n-1;i++){
            if(strcmp(w[i],w[i+1])>0){
                char x[80];
                strcpy(x,w[i]);
                strcpy(w[i],w[i+1]);
                strcpy(w[i+1],x);
            }  
        }
    }
    strcpy(s,w[0]);
    for(int i=0;i<n;i++){
        strcat(strcat(s,' '),w[i]);
    }
    PutS(s);

    int comp(const void*a,const void*b){
        return strcmp(*(char**)a,*(char**)b);
    }
    typedef int(*f)(const void *a,const void *b);
    char s[80];
    GetS(s);
    char *w[20];
    char*p=strtok(s," ");
    int n=0;
    while(p!=0){
        w[n++]=p;
        p=strtok(0," "); 
    }
    qsort(w,n,sizeof(char*),comp);
    char result[80];
    strcpy(result,w[0]);
    for(int i=1;i<n;i++){
        strcat(strcat(result,' '),w[i]);
    }
    PutS(result);
}
