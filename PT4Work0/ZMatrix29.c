// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix29");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
   
    for(int i=0;i<m;i++){
        double sum=0.0; 
        for(int j=0;j<n;j++){
            sum+=a[i][j];
        }
        double avg=sum/n;

        int count=0;
        for(int j=0;j<n;j++){
                if(a[i][j]<avg)
                   count+=1;
            }
            
        PutN(count);   
        }
    
}
