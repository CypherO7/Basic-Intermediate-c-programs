// Given a number n. Find the count of prime numbers in range [1,n]. Expected time complexity = O(n*log(log(n))). use iostream, dont use bool
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int prime[n + 1];
    for (int i = 0; i <= n; i++) {
        prime[i] = 1; // Assume all numbers are prime initially
    }
    prime[0] = prime[1] = 0; // 0 and 1 are not prime numbers

    for (int p = 2; p * p <= n; p++) {
        if (prime[p] == 1) { // If prime[p] is still marked as prime
            for (int i = p * p; i <= n; i += p) {
                prime[i] = 0; // Mark multiples of p as non-prime
            }
        }
    }

    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (prime[i] == 1) {
            count++;
        }
    }

    cout << count << endl;
    return 0;
}
// Example input: 10
// Example output: 4 (The prime numbers are 2, 3, 5, 7)
// Example input: 20
// Example output: 8 (The prime numbers are 2, 3, 5 , 7, 11, 13, 17, 19)