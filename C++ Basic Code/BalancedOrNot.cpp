// given a string of curly braces, write a code to check if the braces are balanced or not.
#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack<char> st;
    string s;
    cout << "Enter the string of curly braces: ";
    cin >> s;
    for (int i = 0; i < s.length(); i++){
        if(s[i]=='{'){
            st.push(s[i]);
        }
        else if(s[i]=='}'){
            if(st.size()>0 && st.top()=='{') {
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
    }
    if (st.size()==0){
        cout << "Balanced" << endl;
    }
    else{
        cout << "Not Balanced" << endl;
    }
    return 0;
}