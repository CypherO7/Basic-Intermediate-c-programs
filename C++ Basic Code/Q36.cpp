// write a program to add 2 vectors(arrays)
#include <iostream>
using namespace std;
int main() {
    const int size = 5;
    int vector1[size], vector2[size], sumVector[size];

    cout << "Enter elements of first vector (5 integers): ";
    for (int i = 0; i < size; i++) {
        cin >> vector1[i];
    }

    cout << "Enter elements of second vector (5 integers): ";
    for (int i = 0; i < size; i++) {
        cin >> vector2[i];
    }

    // Adding the two vectors
    for (int i = 0; i < size; i++) {
        sumVector[i] = vector1[i] + vector2[i];
    }

    cout << "Sum of the two vectors: ";
    for (int i = 0; i < size; i++) {
        cout << sumVector[i] << " ";
    }
    cout << endl;

    return 0;
}
//output
// Enter elements of first vector (5 integers): 1 2 3 4 5
// Enter elements of second vector (5 integers): 10 20 30 40 50
// Sum of the two vectors: 11 22 33 44 55