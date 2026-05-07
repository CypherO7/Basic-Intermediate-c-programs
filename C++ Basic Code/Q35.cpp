// write a program to add two integer using pointer
#include <iostream>
using namespace std;
int main() {
    int a, b, sum;
    int *p1, *p2;

    cout << "Enter two integers: ";
    cin >> a >> b;

    p1 = &a; // pointer p1 points to a
    p2 = &b; // pointer p2 points to b

    sum = *p1 + *p2; // dereferencing pointers to get values and add them

    cout << "The sum of " << a << " and " << b << " is: " << sum << endl;

    return 0;
}