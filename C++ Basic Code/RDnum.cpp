// write a program to read and display random numbers using array
#include <iostream>
#include <cstdlib> 
#include <ctime>     
using namespace std;
int main() {
    int n;
    cout << "Enter how many random numbers you want: ";
    cin >> n;

    int arr[n];

    srand(time(0));

    for(int i = 0; i < n; i++) {
        arr[i] = rand() % 100;  
    }

    cout << "Random numbers are:" << endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
