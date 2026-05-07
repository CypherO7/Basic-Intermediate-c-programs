//intersection of two sorted arrays using stack
#include<iostream>
#include<stack>
using namespace std;

int main(){
    int A[] = {2,4,4,4,7,7,9,9,9,13};
    int B[] = {3,4,6,6,7,8,8,9,9,13,13};
    int k=0;
    int l=sizeof(A)/sizeof(A[0]);
    int M=sizeof(B)/sizeof(B[0]);
    for (int i = 0; i < l; i++)
    {
        for (k = 0; k < M; k++)
        {
            if (A[i]==B[k])
            {
               cout<<B[k]<<" ";
               B[k]=INT16_MIN;
               break; 
            }
            
        }
    }
return 0;
}