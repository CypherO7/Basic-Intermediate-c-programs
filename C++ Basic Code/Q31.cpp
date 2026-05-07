// write a program to compare two strings
#include <iostream>
#include <string>
using namespace std;
int main() {
    string str1, str2;
    
    // Input two strings from the user
    cout << "Enter first string: ";
    getline(cin, str1);
    cout << "Enter second string: ";
    getline(cin, str2);
    
    // Compare the two strings using the 'compare' function
    int comparisonResult = str1.compare(str2);
    
    // Output the comparison result
    if (comparisonResult == 0) {
        cout << "The strings are equal." << endl;
    } else if (comparisonResult < 0) {
        cout << "The first string is less than the second string." << endl;
    } else {
        cout << "The first string is greater than the second string." << endl;
    }
    
    return 0;
}