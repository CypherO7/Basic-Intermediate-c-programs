// Program to Overload Increment and Decrement Operators on the Array Class
#include <iostream> 
using namespace std; 
 
class Array { 
    int arr[50]; 
    int size; 
public: 
    void input() { 
        cout << "Enter size of array: "; 
        cin >> size; 
        cout << "Enter " << size << " elements: "; 
        for (int i = 0; i < size; i++) 
            cin >> arr[i]; 
    } 
 
    void display() { 
        for (int i = 0; i < size; i++) 
            cout << arr[i] << " "; 
        cout << endl; 
    } 
 
    // Overload prefix increment operator 
    void operator++() { 
        for (int i = 0; i < size; i++) 
            arr[i] += 1; 
    } 
 
    // Overload prefix decrement operator 
    void operator--() { 
        for (int i = 0; i < size; i++) 
            arr[i] -= 1; 
    } 
}; 
 
int main() { 
    Array A; 
    A.input(); 
 
    cout << "\nOriginal Array: "; 
    A.display(); 
 
    ++A;  // increment all elements 
    cout << "After Increment: "; 
    A.display(); 
 
    --A;  // decrement all elements 
    cout << "After Decrement: "; 
    A.display(); 
 
    return 0; 
}