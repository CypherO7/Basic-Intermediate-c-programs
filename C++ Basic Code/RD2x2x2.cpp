// write a program to read and display 2x2x2 array without using functions
#include <iostream>
using namespace std;
int main() {
    int array[2][2][2];
    cout << "Enter the elements of the 2x2x2 array:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cin >> array[i][j][k];
            }
        }
    }
    cout << "The elements of the 2x2x2 array are:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cout << array[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}