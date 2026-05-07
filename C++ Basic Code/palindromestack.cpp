#include <iostream>
#include<stack>
using namespace std;

int main(){
    int A[] = {1,2,2,3,2,2,1};
    int n= sizeof(A) / sizeof (A[0]);

    stack <int> st;

    for (int i = 0; i < n; i++)
    {
        st.push(A[i]);
    }

for(int i = 0; i < n; i++){
    if (A[i] != st.top()){
        cout << "Not a palindrome" << endl;
        return 0;
    }
    st.pop();
}
cout << "Palindrome" << endl;
return 0;
}
