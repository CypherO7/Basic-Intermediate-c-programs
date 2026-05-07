// Program that Uses Dynamic Constructor to Allocate Memory and Count Even and Odd Elements
#include <iostream> 
using namespace std; 
class Array { 
    int *arr; 
    int size; 
public: 
    // Dynamic constructor 
    Array(int n) {
        size = n; 
        arr = new int[size]; 
    } 
 
    void input() { 
        cout << "Enter " << size << " elements: "; 
        for (int i = 0; i < size; i++) 
            cin >> arr[i]; 
    } 
 
    void countEvenOdd() { 
        int even = 0, odd = 0; 
        for (int i = 0; i < size; i++) { 
            if (arr[i] % 2 == 0) 
                even++; 
            else 
                odd++; 
        } 
        cout << "Even numbers: " << even << endl; 
        cout << "Odd numbers: " << odd << endl; 
    } 
 
    ~Array() { // free memory 
        delete[] arr; 
    } 
}; 
 
int main() { 
    int n; 
    cout << "Enter size of array: "; 
    cin >> n; 
 
    Array A(n); 
    A.input(); 
    A.countEvenOdd(); 
 
    return 0; 
} 