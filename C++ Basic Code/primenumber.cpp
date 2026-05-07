#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int n, i, j, count;
    cout << "Enter a number: ";
    cin >> n;

    if (n <= 1) {
        cout << n << " is not a prime number." << endl;
        return 0;
    }

    for (i = 2; i <n; i++) {
        count = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                count = 0; 
                break;
            }
        }
        if (count == 1) {
            cout << i << " is a prime number." << endl;
        }
    }

    return 0;
}