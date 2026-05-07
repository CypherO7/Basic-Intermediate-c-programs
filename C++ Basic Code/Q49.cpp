//Program to Add 2 Arrays Using Friend Function and Operator Overloading 
#include <iostream>
using namespace std;
class Array {
    int arr[100];
    int size;
public:
    Array() {
        size = 0;
    }
    void getData() {
        cout << "Enter size of array: ";
        cin >> size;
        cout << "Enter elements of array: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }
    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    friend Array operator+(Array, Array);
};
Array operator+(Array a1, Array a2) {
    Array result;
    result.size = a1.size; // Assuming both arrays are of the same size
    for (int i = 0; i < a1.size; i++) {
        result.arr[i] = a1.arr[i] + a2.arr[i];
    }
    return result;
}
int main() {
    Array arr1, arr2, sum;
    cout << "Input for first array:" << endl;
    arr1.getData();
    cout << "Input for second array:" << endl;
    arr2.getData();
    sum = arr1 + arr2; // Using overloaded + operator
    cout << "Sum of the two arrays: ";
    sum.display();
    return 0;
}
