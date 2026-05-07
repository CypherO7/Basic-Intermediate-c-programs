//write a program to copy a given string into a new string. memory for the new string must be allocated dynamically.
#include <iostream>
#include <cstring> // for strlen and strcpy
using namespace std;
int main() {
    char *originalString;
    char *newString;
    int length;

    // Allocate memory for the original string
    originalString = new char[100]; // assuming max length of 99 characters

    cout << "Enter a string: ";
    cin.getline(originalString, 100);

    // Calculate the length of the original string
    length = strlen(originalString);

    // Allocate memory for the new string
    newString = new char[length + 1]; // +1 for null terminator

    // Copy the original string to the new string
    strcpy(newString, originalString);

    // Display the copied string
    cout << "Copied string: " << newString << endl;

    // Free the allocated memory
    delete[] originalString;
    delete[] newString;

    return 0;
}
//output
// Enter a string: Hello, World!
// Copied string: Hello, World!