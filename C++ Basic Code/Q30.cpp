// write a program to concatenate two strings using predefined function
#include <iostream>
#include <string>
using namespace std;
int main() {
    string str1, str2, result;
    
    // Input two strings from the user
    cout << "Enter first string: ";
    getline(cin, str1);
    cout << "Enter second string: ";
    getline(cin, str2);
    
    // Concatenate the two strings using the '+' operator
    result = str1 + str2;
    
    // Output the concatenated string
    cout << "Concatenated string: " << result << endl;
    
    return 0;
}