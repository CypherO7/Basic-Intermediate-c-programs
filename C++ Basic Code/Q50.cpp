// Program that Uses an Overloaded Constructor to Dynamically Allocate Memory to an Array and Find the Largest Element
#include <iostream>
using namespace std;
class DynamicArray {
    int* arr;
    int size;
public:
    // Overloaded constructor   
    DynamicArray(int s) {
        size = s;
        arr = new int[size];
        cout << "Enter " << size << " elements:" << endl;
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }
    // Destructor
    ~DynamicArray() {
        delete[] arr;
    }

    int findLargest() {
        int largest = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > largest) {
                largest = arr[i];
            }
        }
        return largest;
    }
    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    DynamicArray dArr(n);
    dArr.display();
    cout << "Largest element in the array: " << dArr.findLargest() << endl;
    return 0;
}