#include <iostream>
#include<stack>
using namespace std;

void rev_Arr(int A[], int n){
    stack <int> st;

    for (int i = 0; i < n; i++)
    {
        st.push(A[i]);
    }

    for(int i = 0; i < n; i++){
        A[i] = st.top();
        st.pop();
    }
}

int main(){
    int A[] = {1,6,2,7,3};
    int n= sizeof(A) / sizeof (A[0]);

rev_Arr(A, n);

        cout  << "Reversed Array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    return 0;
}
