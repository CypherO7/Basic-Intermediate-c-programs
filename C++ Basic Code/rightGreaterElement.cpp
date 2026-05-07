//WAP for, Given an array of integers. For every element of the array, print the nearest greater element in the right. If there is no greater eklement in right of an element the print -1 for that element.  Expected T.C. O(n)  Example: A[10] = {9,6,7,4,3,9,6,8,10,2} Output:   10, 7, 9, 9, 9, 10, 10, 10, -1, -1
#include<iostream>
#include<stack>
using namespace std;
void printNGE(int arr[], int n) {
    stack<int> s;
    s.push(arr[0]);
    for (int i = 1; i < n; i++) {
        if (s.empty()) {
            s.push(arr[i]);
            continue;
        }
        while (!s.empty() && s.top() < arr[i]) {
            cout << s.top() << " --> " << arr[i] << endl;
            s.pop();
        }
        s.push(arr[i]);
    }
    while (!s.empty()) {
        cout << s.top() << " --> " << -1 << endl;
        s.pop();
    }
}
int main() {
    int arr[] = {9, 6, 7, 4, 3, 9, 6, 8, 10, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    printNGE(arr, n);
    return 0;
}